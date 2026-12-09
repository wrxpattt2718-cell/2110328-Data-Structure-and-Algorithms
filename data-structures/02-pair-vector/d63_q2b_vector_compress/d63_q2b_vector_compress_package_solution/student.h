#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::compress() {
    mCap = (mSize == 0) ? 1 : mSize;
    T *arr = new T[mCap](); //จอง array ใหม่
    
    for (size_t i = 0; i < mSize;i++) {
        arr[i] = mData[i]; //copy อันเก่า สร้างอันใหม่ที่ใหญ่กว่าเดิม
    }
    delete [] mData; //ลบอันเก่า
    mData = arr; //ย้าย
    
}
#endif
