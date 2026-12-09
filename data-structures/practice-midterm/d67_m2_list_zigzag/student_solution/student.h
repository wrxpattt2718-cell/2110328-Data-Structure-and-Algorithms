#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "list.h"

template <typename T>
void CP::list<T>::zigzag(CP::list<T> &ls) {
    /*

        “In war, then, let your great object be victory, not lengthy campaigns.”
        ― Sun Tzu, The Art of War 

    */
   node* list = mHeader->next->next;
    for (node* ptr = ls.mHeader->next; ptr != ls.mHeader; ) {
        node* temp = list;
        node* next_ptr = ptr->next;

        ptr->prev = temp->prev;
        temp->prev->next = ptr;

        ptr->next = temp;
        temp->prev = ptr;

        if (list != mHeader) {
            list = list->next;
        }
        
        ptr = next_ptr;
    }

    mSize += ls.mSize;
    ls.mHeader->next = ls.mHeader;
    ls.mHeader->prev = ls.mHeader;
    ls.mSize = 0;

    
}

#endif
