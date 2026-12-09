#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "vector.h"
#include <bits/stdc++.h>
template <typename T>
void CP::vector<T>::erase_many(const std::vector<int> &pos) {
    int i = 0;
    for (auto &e : pos) {
        erase(begin() + e - i);
        i++;
    }
}

#endif
