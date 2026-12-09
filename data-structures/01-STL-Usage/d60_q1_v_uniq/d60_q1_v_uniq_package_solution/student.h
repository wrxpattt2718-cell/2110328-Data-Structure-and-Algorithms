#ifndef __STUDENT_H_
#define __STUDENT_H_

//you can include any other file here
//you are allow to use any data structure
#include <bits/stdc++.h>

template <typename T>
void CP::vector<T>::uniq() {
  std::set<T> check;
  CP::vector<T> result;

  for (auto it = begin(); it != end();it++) {
    if (check.find(*it) == check.end()) {
      check.insert(*it);
      result.push_back(*it);
    }
  }

  *this = result;
}

#endif
