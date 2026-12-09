#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "map_bst.h"

template <typename KeyT,typename MappedT, typename CompareT >
size_t CP::map_bst<KeyT,MappedT,CompareT>::process(node* n) {
  //write your code here
  if (n == NULL) return 0;

  return process(n->left) + process(n->right) + 1; //get_size
}

template <typename KeyT,typename MappedT, typename CompareT >
std::pair<KeyT,MappedT> CP::map_bst<KeyT,MappedT,CompareT>::subtree(map_bst<KeyT,MappedT,CompareT> &left, map_bst<KeyT,MappedT,CompareT> &right) {
  //write your code here
  if (empty()) return std::pair<KeyT,MappedT>();
  left.clear(); right.clear(); //เคลียร์ข้อมูลเดิมทิ้ง

  int left_size = process(mRoot->left);
  int right_size = process(mRoot->right);

  if (mRoot->left) {
    left.mRoot = mRoot->left;
    mRoot->left->parent = NULL;
    left.mSize = left_size;
  }

  if (mRoot->right) {
    right.mRoot = mRoot->right;
    mRoot->right->parent = NULL;
    right.mSize = right_size;
  }
  mRoot->left = NULL;
  mRoot->right = NULL;
  mSize = 1;

  return mRoot->data;




}

#endif

