#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "priority_queue.h"
#include <bits/stdc++.h>

template <typename T,typename Comp >
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  std::vector<T> result;

  for (int i = 0; i < mSize;i++) {
    if (i <= 6) {
      result.push_back(mData[i]);
    } else {
      break;
    }
  }

  std::sort(result.begin() , result.end() , mLess);

  return result[result.size() - k];
}

#endif
