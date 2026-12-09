#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
  //write your code here
  for (auto &e : ls) {
    //e = each list
    if (e.mSize > 0) {
      mHeader->prev->next = e.mHeader->next; //3 -> 10
      e.mHeader->next->prev = mHeader->prev; //10 -> 3

      mHeader->prev = e.mHeader->prev; // 1-> 30
      e.mHeader->prev->next = mHeader; // 30 -> 1


      mSize += e.size();

      e.mHeader->next = e.mHeader;
      e.mHeader->prev = e.mHeader;
      e.mSize = 0;
    }
    
  }
}

#endif
