#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int, T>> data) {
  // 1. เรียงลำดับตำแหน่งแทรกจากน้อยไปมาก
  std::sort(data.begin(), data.end());

  // 2. สร้าง vector ใหม่เพื่อเตรียมประกอบข้อมูล
  CP::vector<T> result;
  int data_idx = 0;
  int n = data.size();

  // วนลูปตรวจสอบตั้งแต่ index 0 จนถึงท้ายสุด (size) ของ vector เดิม
  for (size_t i = 0; i <= size(); ++i) {
    
    // ถ้า index ปัจจุบันตรงกับตำแหน่งที่ต้องแทรก ให้ดึงค่ามาจาก data
    if (data_idx < n && data[data_idx].first == i) {
      result.push_back(data[data_idx].second);
      data_idx++;
    }
    
    // ดึงค่าของ vector เดิมใส่ตามลงไป (ยกเว้นรอบสุดท้ายที่เป็นแค่ช่องว่างต่อท้าย)
    if (i < size()) {
      result.push_back(*(begin() + i));
    }
  }

  *this = result; 
}

#endif