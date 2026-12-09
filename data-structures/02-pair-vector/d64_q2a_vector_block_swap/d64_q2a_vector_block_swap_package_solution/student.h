#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
  if (m == 0 || a < begin() || b < begin() || a+m > end() || b+m > end()) {
    return false;
  } else if (!(a + m <= b || b + m <= a)) { //ไม่ทับซ้อน
    return false;
  }
  
  while (m--) {
    T temp = *a;
    *a = *b;
    *b = temp;
    a++;
    b++;
  }
  return true;
}

#endif
