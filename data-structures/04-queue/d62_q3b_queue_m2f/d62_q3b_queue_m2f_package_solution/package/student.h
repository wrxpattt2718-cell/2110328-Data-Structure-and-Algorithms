#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>
#include <vector>



template <typename T>
void CP::queue<T>::move_to_front(size_t pos) {
    CP::queue<T> result;
    std::vector<T> pak;
    int i=0;
    while (!empty()) {
        if (i == pos) {
            result.push(front());
            pop();
        } else {
            pak.push_back(front());
            pop();
        }
        i++;
    }
    for (auto &e : pak) {
        result.push(e);
    }
    *this = result;

}




#endif
