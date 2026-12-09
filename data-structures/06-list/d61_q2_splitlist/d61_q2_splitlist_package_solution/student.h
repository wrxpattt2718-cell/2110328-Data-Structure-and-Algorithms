void splitList(list<T>& list1, list<T>& list2) {
    // Add your code here
    size_t n1 = (mSize+1)/2;
    size_t n2 = mSize - n1;

    if (mSize > 0) {
        list1.mHeader->prev->next = mHeader->next;
        mHeader->next->prev = list1.mHeader->prev;

        if (n2 > 0) {
            node*t = mHeader->next;
            for (int i = 0; i < n1;i++) {
                t = t->next;
            }

            t->prev->next = list1.mHeader;
            list1.mHeader->prev = t->prev;


            //list2
            list2.mHeader->prev->next = t;
            t->prev = list2.mHeader->prev;

            mHeader->prev->next = list2.mHeader;
            list2.mHeader->prev = mHeader->prev;
        } else {
            mHeader->prev->next = list1.mHeader;
            list1.mHeader->prev = mHeader->prev;
        }
        list1.mSize += n1;
        list2.mSize += n2;
    }

    mHeader->prev = mHeader;
    mHeader->next = mHeader;
    mSize = 0;
}



/*void splitList(list<T>& list1, list<T>& list2) {
    // หาจำนวนตัวของครึ่งแรกและครึ่งหลัง
    size_t n1 = (mSize + 1) / 2;
    size_t n2 = mSize - n1;

    if (mSize > 0) {
        // 1. นำ Node แรกของ *this ไปต่อท้าย list1
        list1.mHeader->prev->next = mHeader->next; // แก้จาก list1.mHeader->prev = ...
        mHeader->next->prev = list1.mHeader->prev;

        if (n2 > 0) {
            // เลื่อนหาจุดตัด (Node แรกของครึ่งหลัง)
            node* t = mHeader->next;
            for (int i = 0; i < n1; i++) {
                t = t->next;
            }

            // 2. ปิดท้ายครึ่งแรกให้เชื่อมกลับไปที่ Dummy ของ list1
            t->prev->next = list1.mHeader;
            list1.mHeader->prev = t->prev; // แก้จาก list1.mHeader = t->prev;

            // 3. นำหัวของครึ่งหลัง (t) ไปต่อท้าย list2
            list2.mHeader->prev->next = t;
            t->prev = list2.mHeader->prev;

            // 4. ปิดท้ายครึ่งหลังให้เชื่อมกลับไปที่ Dummy ของ list2
            mHeader->prev->next = list2.mHeader;
            list2.mHeader->prev = mHeader->prev;
        } else {
            // กรณีมีข้อมูลแค่ 1 ตัว (n2 = 0) ทุกอย่างจะไปอยู่ list1 หมด
            mHeader->prev->next = list1.mHeader;
            list1.mHeader->prev = mHeader->prev; // แก้พิมพ์ผิดจาก list.mHeader
        }
        
        // *** สิ่งที่ขาดไป: อัปเดต size ของ list1 และ list2 ***
        list1.mSize += n1;
        list2.mSize += n2;
    }

    // รีเซ็ต *this ให้เป็น list ว่าง
    mHeader->prev = mHeader;
    mHeader->next = mHeader;
    mSize = 0;
}*/
