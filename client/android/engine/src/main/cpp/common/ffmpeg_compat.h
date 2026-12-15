//
// FFmpeg 版本适配层.
//
// 引擎侧唯一使用 ffmpeg 的类是 Ogre::MCIWrap(录像), 其实现由 FFmpeg 2.3.2 参考实现而来.
// 本工程统一使用 FFmpeg 4.4.4 (LGPL) 的预编译产物, 见 client/android/tools/build-ffmpeg.sh.
//
// 为什么是 4.4.x 而不是更新版本:
//   MCIWrap 用到的 avcodec_encode_video2 / avpicture_get_size / avpicture_fill /
//   av_init_packet / av_free_packet / av_register_all 在 FFmpeg 5.0 被整体移除;
//   4.4 是最后一个完整保留它们的长期分支, 因此 2.3.2 风格的调用代码可以零改动编译.
//   升级到 5.x 及以上时必须按下表改写调用点.
//
// 22 个 API 在 4.4.4 与 2.3.2 的对照(逐条比对头文件, 签名完全一致, 无需适配):
//   av_register_all                 4.4 保留, 语义退化为空操作
//   avformat_alloc_output_context2  一致, 形参加 ff_const59 限定(ABI 不变)
//   avformat_new_stream             一致
//   avcodec_find_encoder            一致, 4.4 仍返回非 const 的 AVCodec *
//   avcodec_open2                   一致
//   av_frame_alloc / av_frame_free  一致
//   avpicture_get_size / avpicture_fill  一致(废弃但可用)
//   avio_open / avio_close          一致
//   avformat_write_header           一致
//   sws_getContext / sws_scale / sws_freeContext  一致
//   av_write_trailer                一致
//   avformat_free_context           一致
//   av_init_packet / av_free_packet 一致(废弃但可用)
//   avcodec_encode_video2           一致(废弃但可用)
//   av_rescale_q_rnd                一致
//   av_interleaved_write_frame      一致
//
// 结构体层面的差异(4.4 相对 2.3.2):
//   AVStream->codec 仍存在但已废弃, 4.4 的 avformat_write_header 内部会用
//   avcodec_parameters_from_context 把它同步到 codecpar, 所以 2.3.2 的写法照旧可用;
//   AVCodecContext 的字段位置变了, 但只要按字段名访问(参考实现源码就是这么写的)就不受影响,
//   按硬编码偏移量访问的地方必须改成字段名.
//
// 未来升到 5.x/6.x 时的替换清单(供追溯):
//   avcodec_encode_video2   -> avcodec_send_frame + avcodec_receive_packet
//   avpicture_get_size      -> av_image_get_buffer_size
//   avpicture_fill          -> av_image_fill_arrays
//   av_init_packet          -> av_packet_alloc 或 AVPacket pkt = {0}
//   av_free_packet          -> av_packet_unref / av_packet_free
//   av_register_all         -> 删除调用(5.x 起编码器无需注册)
//   AVStream->codec         -> AVStream->codecpar + avcodec_parameters_from_context
//
#ifndef DREAM_MINI_FFMPEG_COMPAT_H
#define DREAM_MINI_FFMPEG_COMPAT_H

// 构建开关: CMake 在 FFMPEG_ENABLED=ON 时定义 DREAM_MINI_FFMPEG_ENABLED 并加头文件路径.
#if defined(DREAM_MINI_FFMPEG_ENABLED)
extern "C" {
#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libavformat/avio.h>
#include <libavutil/frame.h>
#include <libavutil/mathematics.h>
#include <libavutil/pixfmt.h>
#include <libswscale/swscale.h>
}
#define DREAM_MINI_HAS_FFMPEG 1
#else
/* 未启用 ffmpeg 时(默认配置), ffmpeg 类型退化为不完整类型, 只允许以指针形式出现在
 * 声明里; 真正解引用这些类型的翻译单元(OgreMCIWrap 与采集线程)由 CMake 在关闭时
 * 从源文件列表排除, 编码封装改由 OgreMCIWrapOff.cpp 顶替, 因此不会有对不完整类型
 * 解引用的情况. 这样默认构建不需要任何 ffmpeg 产物. */
struct AVFormatContext; struct AVStream; struct AVCodecContext;
struct AVFrame; struct AVPacket; struct AVIOContext; struct SwsContext;
#define DREAM_MINI_HAS_FFMPEG 0
#endif

/* 4.4 把这些 API 全部标了 deprecated, 用它们的地方统一在本文件之后写代码,
 * 由 CMake 在 FFMPEG_ENABLED 打开时加 -Wno-deprecated-declarations 抑制告警. */

#endif /* DREAM_MINI_FFMPEG_COMPAT_H */
