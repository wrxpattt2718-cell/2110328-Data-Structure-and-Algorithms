#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include "queue.h"
#include <bits/stdc++.h>
template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos) {
    std::sort(pos.begin() , pos.end());
    size_t remove_pos = 0;
    size_t q_pos = 0; //เอาแค่ตัวที่ไม่ลบ
    for (int i = 0;  i< mSize; i++) {
        if (i != pos[remove_pos]) {
            mData[(mFront + q_pos)%mCap] = mData[(mFront + i)%mCap];
            q_pos++;
        } else {
            //ถ้าเท่า นั้นคือ ตรงกับตัวที่ลบ
            remove_pos++;
        }
    }

    mSize -= pos.size();
}

#endif
