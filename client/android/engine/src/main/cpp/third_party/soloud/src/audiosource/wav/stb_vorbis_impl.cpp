/* stb_vorbis 的编译单元.
 * 上游以 .c 单文件提供实现(public domain / MIT), 本工程 CMake 的源码收集只匹配 .cpp,
 * 因此用一个包装文件把它按 C++ 编译, 上游 stb_vorbis.c 本身不做任何改动. */
#include "stb_vorbis.c"
