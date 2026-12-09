#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"
#include <bits/stdc++.h>

template <typename T>
void CP::stack<T>::mitosis(int a, int b) {
    std::vector<T> pak; //50 40 40 30 30 20 10
    int i  = 0;
    while (i <= b) {
        if (i >= a && i <= b) {
            pak.push_back(top());
            pak.push_back(top());
        } else {
            pak.push_back(top());
        }
        i++;
        pop();
    }

    for (auto it = --pak.end(); it >= pak.begin(); it--) {
        push(*it);
    }
}

#endif