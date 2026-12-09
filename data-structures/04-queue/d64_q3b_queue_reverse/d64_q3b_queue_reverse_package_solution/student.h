#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <cassert>
#include <bits/stdc++.h>

template <typename T>
void CP::queue<T>::reverse(int a,int b) {
  int left = a;
  int right = b;

  while (left <= right) {
    std::swap(mData[(mFront + left)%mCap] , mData[(mFront + right)%mCap]);
    left++;
    right--;
  }
}

#endif
