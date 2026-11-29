#
# 引擎 native 构建脚本
#
# 源码布局: src/ 按模块分目录(game / ogre / platform), common/ 放公共桩与类型垫片,
#           include/ 放对外头文件.
# 编译约束来自结构文档第五节: 还原代码用整型承载指针, 必须关严格别名;
# 链接必须 --no-undefined, 缺桩立即失败; 导出面由 exports.map 控制.
#
cmake_minimum_required(VERSION 3.22.1)

project(AppPlayJNI LANGUAGES CXX)

# Lua 5.1.5 与 tolua++ 1.0.93 是 C 语言实现, 引擎其余部分是 C++. 这里补开 C 语言.
enable_language(C)

# ---------------------------------------------------------------------------
# 源文件收集规则: 按子系统目录 glob.
# 新增源文件只需放到对应子系统目录, 下一次构建自动纳入, 不要改本文件.
# CONFIGURE_DEPENDS 让新增/删除文件触发重新配置(需 CMake >= 3.12, 本工程为 3.31).
# 每个子系统一段; 目录里当前没有 .cpp 时 glob 结果为空列表, 不会报错.
# src 下新建子系统目录由下方兜底段自动覆盖, 不改本文件也能编到; 若想单独成段再补一行.
# ---------------------------------------------------------------------------
file(GLOB_RECURSE ENGINE_SRC_GAME CONFIGURE_DEPENDS "src/game/*.cpp")
file(GLOB_RECURSE ENGINE_SRC_OGRE CONFIGURE_DEPENDS "src/ogre/*.cpp")
file(GLOB_RECURSE ENGINE_SRC_PLATFORM CONFIGURE_DEPENDS "src/platform/*.cpp")

# 兜底段: src 根目录直属文件 + 将来新增的 src 子目录, 已在上面的子系统不重复收集.
file(GLOB_RECURSE ENGINE_SRC_OTHER CONFIGURE_DEPENDS "src/*.cpp")
list(FILTER ENGINE_SRC_OTHER EXCLUDE REGEX "src/(game|ogre|platform)/")

file(GLOB_RECURSE ENGINE_COMMON CONFIGURE_DEPENDS "common/*.cpp")
file(GLOB_RECURSE ENGINE_JNI CONFIGURE_DEPENDS "jni/*.cpp")
file(GLOB_RECURSE ENGINE_THIRD_PARTY CONFIGURE_DEPENDS "third_party/*.cpp")
# third_party/smartcropper 编进独立目标 libMiniwAr, 不进 libAppPlayJNI: 它依赖 OpenCV,
# 只在 AR 相机裁剪真正被用到时加载, 不该让主引擎 .so 常驻这几 MB 代码与数据.
list(FILTER ENGINE_THIRD_PARTY EXCLUDE REGEX "third_party/smartcropper/")

# Lua 解释器与 tolua++ 运行时是 .c 文件, 上面的 *.cpp glob 收不到, 单独收集.
# 显式排除 lua.c / luac.c / print.c: 它们是独立可执行工具且含 main.
file(GLOB ENGINE_LUA_CORE CONFIGURE_DEPENDS "third_party/lua/src/*.c")
list(FILTER ENGINE_LUA_CORE EXCLUDE REGEX ".*/(lua|luac|print)\\.c$")
file(GLOB ENGINE_TOLUA_LIB CONFIGURE_DEPENDS "third_party/lua/tolua/src/*.c")

# 构建开关要先于 add_library 定义: 关闭 ffmpeg 时必须先把录像链路的翻译单元从源文件
# 列表里摘掉, 否则它们会因 ffmpeg 头不存在而编译失败(ffmpeg_compat.h 在关闭时只给
# 不完整类型, 不允许解引用).
option(FFMPEG_ENABLED "链接预编译 FFmpeg 4.4.4 (client/android/vendor/ffmpeg/<abi>)" OFF)
if(NOT FFMPEG_ENABLED)
    # 录像链路三个翻译单元: 采集线程 / 编码封装 / 录像包管理.
    list(FILTER ENGINE_SRC_OGRE EXCLUDE REGEX "src/ogre/render/OgreMCIWrap\\.cpp$")
    list(FILTER ENGINE_SRC_OGRE EXCLUDE REGEX "src/ogre/render/OgreRecordScreenThread\\.cpp$")
    list(FILTER ENGINE_SRC_OTHER EXCLUDE REGEX "src/data/RecordPkgManager\\.cpp$")
    message(STATUS "FFmpeg 录像后端关闭: MCIWrap / RecordScreenThread / RecordPkgManager 不参与构建")
endif()

add_library(AppPlayJNI SHARED
    ${ENGINE_SRC_GAME}
    ${ENGINE_SRC_OGRE}
    ${ENGINE_SRC_PLATFORM}
    ${ENGINE_SRC_OTHER}
    ${ENGINE_COMMON}
    ${ENGINE_JNI}
    ${ENGINE_THIRD_PARTY}
    ${ENGINE_LUA_CORE}
    ${ENGINE_TOLUA_LIB})

# JNI 注册层用 __android_log_print 记录未实现方法, 必须显式链 liblog.
find_library(ANDROID_LOG_LIB log)
if(ANDROID_LOG_LIB STREQUAL "ANDROID_LOG_LIB-NOTFOUND")
    message(FATAL_ERROR "找不到 liblog, JNI 注册层无法记录日志")
endif()
# FS-01 资源装载层: FilePackage 的条目压缩与 ZipFilePkg 的条目解压都用 zlib,
# NDK 自带 libz.a, 必须显式链.
find_library(Z_LIB z)
if(Z_LIB STREQUAL "Z_LIB-NOTFOUND")
    message(FATAL_ERROR "找不到 libz, 资源包解压无法实现")
endif()
# PLATFORM-01 平台适配层: GL 状态守卫(platform/GlStateGuard.cpp)直接调 GLES2 入口.
find_library(ANDROID_GLES_LIB GLESv2)
if(ANDROID_GLES_LIB STREQUAL "ANDROID_GLES_LIB-NOTFOUND")
    message(FATAL_ERROR "找不到 libGLESv2, GL 状态守卫无法编译")
endif()
target_link_libraries(AppPlayJNI PRIVATE ${ANDROID_LOG_LIB} ${Z_LIB} ${ANDROID_GLES_LIB})

# ---------------------------------------------------------------------------
# 录像后端(可选): MCIWrap 的 mpeg4/mp4 编码依赖预编译的 LGPL FFmpeg 4.4.4.
# 头文件与静态库由 client/android/tools/build-ffmpeg.sh 生成到
# client/android/vendor/ffmpeg/<abi>, 该目录 gitignore, 二进制不入库.
# 默认关闭: MCIWrap 实现落地前不引入 ffmpeg 依赖; 打开用 -DFFMPEG_ENABLED=ON
# (gradle 侧由 -Pffmpeg=true 传递). 关闭时本文件其余部分完全不受影响.
# ---------------------------------------------------------------------------
if(FFMPEG_ENABLED)
    get_filename_component(FFMPEG_ROOT
        "${CMAKE_CURRENT_SOURCE_DIR}/../../../../vendor/ffmpeg/${ANDROID_ABI}" ABSOLUTE)
    # 只用 avcodec / avformat / avutil / swscale / swresample 五个库;
    # libavcodec 的 DT_NEEDED 里含 libswresample, 故 swresample 必须一并入链接.
    set(FFMPEG_LIBS avformat avcodec swscale swresample avutil)
    foreach(ffmpeg_lib ${FFMPEG_LIBS})
        if(NOT EXISTS "${FFMPEG_ROOT}/lib/lib${ffmpeg_lib}.a")
            message(FATAL_ERROR
                "FFMPEG_ENABLED=ON 但缺少 ${FFMPEG_ROOT}/lib/lib${ffmpeg_lib}.a;"
                " 先执行 client/android/tools/build-ffmpeg.sh 生成双 ABI 产物")
        endif()
        add_library(ffmpeg_${ffmpeg_lib} STATIC IMPORTED)
        set_target_properties(ffmpeg_${ffmpeg_lib} PROPERTIES
            IMPORTED_LOCATION "${FFMPEG_ROOT}/lib/lib${ffmpeg_lib}.a")
    endforeach()
    # 静态链接顺序即依赖顺序: avformat -> avcodec -> swscale -> swresample -> avutil.
    add_library(ffmpeg INTERFACE)
    target_include_directories(ffmpeg INTERFACE "${FFMPEG_ROOT}/include")
    target_link_libraries(ffmpeg INTERFACE
        ffmpeg_avformat ffmpeg_avcodec ffmpeg_swscale ffmpeg_swresample ffmpeg_avutil m)
    target_link_libraries(AppPlayJNI PRIVATE ffmpeg)
    # 2.3.2 时代的 API 在 4.4 里全部标了 deprecated, 关掉这条告警噪音, 避免淹没真告警.
    target_compile_options(AppPlayJNI PRIVATE -Wno-deprecated-declarations)
    # ffmpeg_compat.h 只有在定义了本宏时才真正 include ffmpeg 头, 否则退化为不完整类型.
    target_compile_definitions(AppPlayJNI PRIVATE DREAM_MINI_FFMPEG_ENABLED)
    message(STATUS "FFmpeg 录像后端已启用: ${FFMPEG_ROOT}")
endif()

# 根目录也要在包含路径里: 源码统一用 "jni/xxx.h" / "platform/xxx.h" 形式引用.
target_include_directories(AppPlayJNI PRIVATE
    include src common ${CMAKE_CURRENT_SOURCE_DIR}
    # SoLoud / miniaudio (音频后端, 源码内联): 头文件在各自目录.
    third_party/soloud/include
    third_party/miniaudio
    # AUDIO-01 pitch 平替: signalsmith-stretch 头文件(单头, 无源码文件).
    third_party/signalsmith-stretch
    # Lua 5.1.5 解释器与 tolua++ 1.0.93 运行时.
    third_party/lua/src
    third_party/lua/tolua/include)

# AUDIO-01: 让 SoLoud 的 miniaudio 后端真正编进来; 不定义时 soloud_miniaudio.cpp
# 只产出 NOT_IMPLEMENTED 桩, 全库会退回"没有后端"的 #error 分支.
target_compile_definitions(AppPlayJNI PRIVATE WITH_MINIAUDIO)

# AUDIO-01: SoLoud 的 miniaudio 后端只用 ma_device(打开设备 + 回调式混音),
# 用不到 miniaudio 自带的引擎/节点图/资源管理器/波形生成四块, 关掉可以省下可观体积.
# 只作用于这一个编译单元, 不改上游源码.
set_source_files_properties(third_party/soloud/src/backend/miniaudio/soloud_miniaudio.cpp
    PROPERTIES COMPILE_DEFINITIONS
    "MA_NO_ENGINE;MA_NO_NODE_GRAPH;MA_NO_RESOURCE_MANAGER;MA_NO_GENERATION")

target_compile_features(AppPlayJNI PRIVATE cxx_std_17)

target_compile_options(AppPlayJNI PRIVATE
    -O2
    -fPIC
    -fno-strict-aliasing
    -fvisibility=hidden)

# 导出面脚本在模块根目录(engine/exports.map), 相对本文件所在的 cpp 目录要上三级.
get_filename_component(EXPORTS_MAP "${CMAKE_CURRENT_SOURCE_DIR}/../../../exports.map" ABSOLUTE)

target_link_options(AppPlayJNI PRIVATE
    -Wl,--no-undefined
    -Wl,-z,max-page-size=16384
    -Wl,--version-script=${EXPORTS_MAP})

# ---------------------------------------------------------------------------
# libMiniwAr: AR 相机裁剪用的文档边框检测与透视校正库, 内联自 pqpo/SmartCropper
# (Apache-2.0). 目标名取 libMiniwAr, 产出即 liblibMiniwAr.so: Java 侧
# System.loadLibrary("libMiniwAr") 由 Android 规则补 lib 前缀与 .so 后缀, 正好对上,
# 因此 Java 侧的加载名不需要改.
# 图像算法(灰度, 高斯模糊, Canny, 阈值, 轮廓, 多边形逼近, 透视变换)全部来自
# OpenCV 4.1.0 的 core 与 imgproc, 本项目只提供 JNI 胶水与 Bitmap 互转.
# OpenCV 预编译静态库不入库, 由 tools/sync-opencv.sh 落到 vendor/deps 下.
# ---------------------------------------------------------------------------
file(GLOB_RECURSE MINIWAR_SRC CONFIGURE_DEPENDS "third_party/smartcropper/*.cpp")

get_filename_component(OPENCV_ROOT
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../../vendor/deps/opencv-4.1.0-android" ABSOLUTE)

set(OPENCV_STATIC_LIBS
    "${OPENCV_ROOT}/lib/${ANDROID_ABI}/libopencv_imgproc.a"
    "${OPENCV_ROOT}/lib/${ANDROID_ABI}/libopencv_core.a"
    "${OPENCV_ROOT}/3rdparty/${ANDROID_ABI}/libtegra_hal.a"
    "${OPENCV_ROOT}/3rdparty/${ANDROID_ABI}/libtbb.a"
    "${OPENCV_ROOT}/3rdparty/${ANDROID_ABI}/libcpufeatures.a")
foreach(LIB_ONE ${OPENCV_STATIC_LIBS})
    if(NOT EXISTS "${LIB_ONE}")
        message(FATAL_ERROR "缺少 OpenCV 静态库: ${LIB_ONE}\n"
            "先执行 sh client/android/tools/sync-opencv.sh 把预编译件落到 vendor/deps 下.")
    endif()
endforeach()

find_library(ANDROID_JNIGRAPHICS_LIB jnigraphics)
if(ANDROID_JNIGRAPHICS_LIB STREQUAL "ANDROID_JNIGRAPHICS_LIB-NOTFOUND")
    message(FATAL_ERROR "找不到 libjnigraphics, Bitmap 像素访问无法实现")
endif()

add_library(libMiniwAr SHARED ${MINIWAR_SRC})

target_include_directories(libMiniwAr PRIVATE
    "${OPENCV_ROOT}/include"
    third_party/smartcropper/include)

# OpenCV 4.1.0 是 C++11/14 时代的头文件, 全局的 -std=c++17 会踩到已移除的
# std::unary_function 一类设施, 这里显式钉到 C++14; 全局 cppFlags 里的
# -fno-exceptions -fno-rtti 也要覆盖回来, OpenCV 内部依赖异常与 RTTI.
# 注意 cxx_std_14 只是"至少"约束: 全局 cppFlags 已带 -std=c++17 时 CMake 不会
# 再补一条更低的 -std, 只有 CXX_STANDARD 属性才会追加 -std=c++14 并排在它后面生效.
set_property(TARGET libMiniwAr PROPERTY CXX_STANDARD 14)
set_property(TARGET libMiniwAr PROPERTY CXX_STANDARD_REQUIRED ON)
target_compile_options(libMiniwAr PRIVATE
    -O2
    -fPIC
    -fexceptions
    -frtti
    -fno-strict-aliasing
    -ffunction-sections
    -fdata-sections
    -fvisibility=hidden
    -Wno-deprecated-declarations)

target_link_libraries(libMiniwAr PRIVATE
    ${OPENCV_STATIC_LIBS}
    ${ANDROID_LOG_LIB}
    ${ANDROID_JNIGRAPHICS_LIB}
    ${Z_LIB})

get_filename_component(MINIWAR_MAP
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../miniwAr.map" ABSOLUTE)

target_link_options(libMiniwAr PRIVATE
    -Wl,--no-undefined
    -Wl,-z,max-page-size=16384
    -Wl,--gc-sections
    -Wl,--exclude-libs,ALL
    -Wl,--version-script=${MINIWAR_MAP})
