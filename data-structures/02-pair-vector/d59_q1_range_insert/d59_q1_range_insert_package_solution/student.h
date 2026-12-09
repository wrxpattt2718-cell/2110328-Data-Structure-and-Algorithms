#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "vector.h"

template <typename T>
void CP::vector<T>::insert(iterator position,iterator first,iterator last) {
  /*int i = 0;
  int pos = position - begin();
  for (auto it = first; it != last; it++) {
    insert(begin() + pos + i , *it);
    i++;
  }*/

  //version ดี
  vector<T> result;
  for (auto it = begin(); it != position; it++) {
    result.push_back(*it);
  }

  for (auto it = first; it != last; it++) {
    result.push_back(*it);
  }

  for (auto it = position; it != end(); it++) {
    result.push_back(*it);
  }

  *this = result;
}

#endif
