#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"
#include <bits/stdc++.h>
template <typename T>
void CP::queue<T>::insert_shuffle(std::vector<T> items, size_t pos)
{
	// write your code here
	
	CP::queue<T> result;
	for (int i = 0; i < pos ;i++) {
		result.push(front());
		pop();
	}
	//result = 1 3
	int i = 0;
	while (!empty()) {
		if (i < items.size()) {
			result.push(items[i]);
			i++;
		}
		
		result.push(front());
		pop();
	}

	while (i < items.size()) result.push(items[i++]);

	mCap = mSize + items.size();
	mSize = mSize + items.size();
	*this = result;
	
}

#endif
