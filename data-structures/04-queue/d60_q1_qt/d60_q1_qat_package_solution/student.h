#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <bits/stdc++.h>
template <typename T>
T CP::queue<T>::operator[](int idx) {
  //k = -1 back
  //k = -2 back--
  if (idx >= 0) {
    return mData[(mFront + idx)%mCap];
  } else {
    return mData[(mFront + mSize + idx)%mCap];
  }
}

#endif
