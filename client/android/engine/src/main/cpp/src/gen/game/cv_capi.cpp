// OpenCV C 序列接口(cvSeq* 族)在本仓库的落地.
// 依据: temp/trials/ghidra/symbols.tsv 里 9 条未修饰的 cvSeq* 符号,
//       函数体取自 temp/trials/decompile-all/out/Global.c 中 "// ---- cvSeqXxx @ <地址>" 段.
// 本文件只收能就地写实的函数: 它们不依赖 OpenCV 的序列存储子系统.
// 其余 8 条(见文件末尾说明)的反编译体可用, 但实现必须落到 CvMemStorage / icvGrowSeq /
// icvSeqRemoveBlock / cvSeqPopMulti / cvSeqPushMulti 这条存储链上, 该子系统不在本仓库,
// 故不在本批重建.
#include "gen/game/cv.h"

namespace {

// OpenCV 4.1.0 core/types_c.h 的 CvSeqBlock. 字段顺序与对齐决定取数偏移,
// 32/64 位由编译器按指针宽度自动排布.
struct SeqBlock {
    SeqBlock* prev;   // 0x00 / 0x00
    SeqBlock* next;   // 0x04 / 0x08
    int start_index;  // 0x08 / 0x10
    int count;        // 0x0c / 0x14
    signed char* data;  // 0x10 / 0x18
};

// OpenCV 4.1.0 core/types_c.h 的 CV_SEQUENCE_FIELDS(): CvSeq 的全部字段.
// 原库 CvSeq 的取数偏移(0x18 total / 0x1c elem_size / 0x34 first)与之吻合.
struct SeqHeader {
    int flags;             // 0x00
    int header_size;       // 0x04
    SeqHeader* h_prev;     // 0x08
    SeqHeader* h_next;     // 0x0c
    SeqHeader* v_prev;     // 0x10
    SeqHeader* v_next;     // 0x14
    int total;             // 0x18
    int elem_size;         // 0x1c
    signed char* block_max;  // 0x20
    signed char* ptr;        // 0x24
    int delta_elems;         // 0x28
    void* storage;           // 0x2c
    SeqBlock* free_blocks;   // 0x30
    SeqBlock* first;         // 0x34
};

}  // namespace

// ---- cvGetSeqElem @ 0x01757f80 ----
// 原库按 "首块 next 链" 与 "末块 prev 链" 双向定位: 下标落在后半段时从 first 往后走,
// 落 在前半段时从 first 往前绕一圈再走, 起步用 2*index 与 total 比较决定方向.
// 越界(含负数绕回后仍越界)返回空指针, 不报错.
extern "C" signed char* cvGetSeqElem(const CvSeq* seq, int index)
{
    const SeqHeader* header = reinterpret_cast<const SeqHeader*>(seq);
    int total = header->total;

    index += index < 0 ? total : 0;
    index -= index >= total ? total : 0;
    if (static_cast<unsigned int>(index) >= static_cast<unsigned int>(total)) {
        return nullptr;
    }

    const SeqBlock* block = header->first;
    if (total < index * 2) {
        do {
            block = block->prev;
            total -= block->count;
        } while (index < total);
        index -= total;
    } else {
        int count = block->count;
        while (count <= index) {
            index -= count;
            block = block->next;
            count = block->count;
        }
    }
    return block->data + index * header->elem_size;
}

// 未重建的 8 条(反编译体均可用, 缺的是 OpenCV 序列存储子系统):
//   cvSeqPush        @ 0x0175b488  需要 icvGrowSeq(0x0175a46c)
//   cvSeqPop         @ 0x0175b618  需要 icvSeqRemoveBlock(0x01757df0)
//   cvSeqPushFront   @ 0x0175b884  需要 icvGrowSeq(0x0175a46c)
//   cvSeqPopFront    @ 0x0175ba10  需要 icvSeqRemoveBlock(0x01757df0)
//   cvSeqRemove      @ 0x0175c080  需要 cvSeqPop / cvSeqPopFront / icvSeqRemoveBlock
//   cvClearSeq       @ 0x0175ca4c  需要 cvSeqPopMulti(0x0175cfc0)
//   cvSeqRemoveSlice @ 0x0175d00c  需要 cvSeqPopMulti(0x0175cfc0)
//   cvSeqInsertSlice @ 0x0175d3fc  需要 cvSeqPushMulti(0x0175c6b0)
// 这四个被调(icvGrowSeq / icvSeqRemoveBlock / cvSeqPopMulti / cvSeqPushMulti)里,
// 前两个是 OpenCV datastructs.cpp 的内部静态函数(symbols.tsv 无符号记录), 后两个虽在本库
// 有导出符号, 但同样依赖 CvMemStorage 的分配链; 而 CvMemStorage 在树内完全不存在,
// src/gen/types.h 里 CvSeq 只有 0x40 字节的不透明占位. 缺这条链时无法写出真实实现
// (写入即等于凭空造一套存储分配器), 故整族留待存储子系统入库后再补, 不落空体.
