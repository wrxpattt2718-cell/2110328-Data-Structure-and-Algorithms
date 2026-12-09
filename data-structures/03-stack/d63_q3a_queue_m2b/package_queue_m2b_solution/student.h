#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>
#include <bits/stdc++.h>
#include "queue.h"
template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
  if (mSize <= 1 || pos >= mSize -1) return;
  
  T temp = mData[(mFront+pos)%mCap];

  for (size_t i = pos; i <= mSize-2; i++) {
    size_t curr = (mFront+i)%mCap;
    size_t next = (mFront + i + 1)%mCap;
    mData[curr] = mData[next];
  }

  size_t back = (mFront + mSize - 1)%mCap;
  mData[back] = temp;
}

#endif
