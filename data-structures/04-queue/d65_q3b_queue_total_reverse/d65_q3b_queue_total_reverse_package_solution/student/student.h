#ifndef _STUDENT_H_INCLUDED
#define _STUDENT_H_INCLUDED
#include "queue.h"

template <typename T>
void CP::queue<T>::reverse() {
  aux = 1 - aux; //0 normal 1 reverse
}

template <typename T>
const T& CP::queue<T>::front() const {
  // You MAY need to edit this function
  if (aux == 0) {
    return mData[mFront];
  } else {
    return mData[(mFront + mSize - 1) % mCap];
  }
  
}

template <typename T>
const T& CP::queue<T>::back() const {
  // You MAY need to edit this function

  if (aux == 0) {
    return mData[(mFront + mSize - 1) % mCap];
  } else {
    return mData[(mFront)];
  }
}

template <typename T>
void CP::queue<T>::push(const T& element) {
  // You MAY need to edit this function
  if (aux == 0) {
    ensureCapacity(mSize + 1);
    mData[(mFront + mSize) % mCap] = element;
    mSize++;
  } else { //push_front
    ensureCapacity(mSize+1);
    mFront = (mFront -1 + mCap)%mCap;

    mData[mFront] = element;
    mSize++;
  }
  
}

template <typename T>
void CP::queue<T>::pop() {
  // You MAY need to edit this function
  if (aux == 0) { //ปกติ
    mFront = (mFront + 1) % mCap;
    mSize--;
  } else  {
    mSize--;
  }
  
}

#endif