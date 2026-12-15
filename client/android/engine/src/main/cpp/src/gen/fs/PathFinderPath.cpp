// class: PathFinderPath
/* PathFinderPath: 原库 0x00e184ac, 1 个函数.
 * 依据 temp/trials/decompile-all/out/PathFinderPath.c 逐函数对照重写.
 * sortForward 是二叉最小堆的下沉: 键取节点 +0x1c, 孩子为 2*i+1 / 2*i+2;
 * 孩子键相等 sentinel(0x7fffffff)时停止; 每次下移把孩子的节点 +0x10
 * 回写为新下标, 最后把自己放回并回写下标. */
#include "gen/fs/PathFinderPath.h"

#include "gen/fullrt.h"
#include "gen/prelude.h"
#include "gen/types.h"

class PathFinderBase;

namespace {

inline int nodeKey(const PathFinderBase* n)
{
  return *(const int*)((const char*)n + 0x1c);
}

inline void nodeSetIndex(PathFinderBase* n, int idx)
{
  *(int*)((char*)n + 0x10) = idx;
}

}  // namespace

// ---- PathFinderPath::sortForward @ 00e184ac
// 原库流程(哨兵 = 镜像字面量 0x7fffffff):
//   node = heap[i]; key = node->key;
//   循环: left = 2i+1, right = 2i+2; size <= left 则停;
//   有右孩子: 左键 < 右键则与左比较下移, 否则 key <= 右键停, 否则与右下移;
//   只有左孩子: 左键 == 哨兵则停, 否则 key <= 左键停, 与左下移;
//   每次下移 heap[i] = child 且 child->idx = i. 收尾 heap[i] = node.
// orig: 0x00e184ac
void PathFinderPath::sortForward(int index)
{
  const int size = (int)mHeap.size();
  PathFinderBase* node = mHeap[index];
  const int key = nodeKey(node);
  while (true) {
    const int left = index * 2 + 1;
    const int right = index * 2 + 2;
    if (size <= left) {
      break;
    }
    PathFinderBase* leftChild = mHeap[left];
    const int leftKey = nodeKey(leftChild);
    if (right < size) {
      PathFinderBase* rightChild = mHeap[right];
      const int rightKey = nodeKey(rightChild);
      if (leftKey < rightKey) {
        if (key <= leftKey) {
          break;
        }
        mHeap[index] = leftChild;
        nodeSetIndex(leftChild, index);
        index = left;
      } else if (key <= rightKey) {
        break;
      } else {
        mHeap[index] = rightChild;
        nodeSetIndex(rightChild, index);
        index = right;
      }
    } else {
      if (leftKey == 0x7fffffff) {
        break;
      }
      if (key <= leftKey) {
        break;
      }
      mHeap[index] = leftChild;
      nodeSetIndex(leftChild, index);
      index = left;
    }
  }
  mHeap[index] = node;
  nodeSetIndex(node, index);
}

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(PathFinderPath_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(sizeof(PathFinderPath_layout32) == 12, "sizeof mismatch");
