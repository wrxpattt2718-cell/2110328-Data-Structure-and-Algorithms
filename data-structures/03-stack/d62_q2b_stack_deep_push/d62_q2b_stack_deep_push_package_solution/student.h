#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <bits/stdc++.h>
#include "stack.h"
#include <vector>


template <typename T>
void CP::stack<T>::deep_push(size_t pos,const T& value) {
  if (pos > 0) {
    std::vector<T> pak;
    for (int i = 1; i  <= pos;i++) {
      pak.push_back(top()); // 30 20 10
      pop();
    }
    push(value);
    for (auto it = --pak.end(); it >= pak.begin(); it--) {
      push(*it);
    }
  } else {
    push(value);
  }
}

#endif
