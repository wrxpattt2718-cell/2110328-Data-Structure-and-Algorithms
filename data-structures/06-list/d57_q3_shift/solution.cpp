void shift(int k) {
	// TODO: Add your code here

	k = k % int(mSize);
	if (k < 0) k += mSize;

	if (k == 0) return;

	node* new_first = mHeader->next; //โหนดแรกตัวหใม่
	for (int i = 0 ; i < k;i++) {
		new_first = new_first->next;
	}

	node* new_last = new_first->prev; //โหนดที่อยู่ก่อนหน้า new_first คือ โหนดตัวสุดท้ายใหม่

	node* old_first = mHeader->next;
	node* old_last = mHeader->prev;

	old_last->next = old_first; //ถอด mHeader ออก แล้วเชื่อม old_first กับ old_last เข้าด้วยกัน
    old_first->prev = old_last;


	mHeader->next = new_first;
	new_first->prev = mHeader;
	
	mHeader->prev = new_last;
	new_last->next=  mHeader;
}
