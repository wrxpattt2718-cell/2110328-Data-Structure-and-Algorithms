#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"
#include <bits/stdc++.h>

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, int &aux){
	// You MAY use this function
    //aux จำค่า max
    if (n == NULL) return -1;
    int left_d = my_recur(n->left , aux);
    int right_d = my_recur(n->right , aux);

    int diameter_here = left_d + right_d + 2;
    aux = std::max(aux , diameter_here);

    return std::max(left_d , right_d) + 1;

}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::furthest_distance() {
	// write your code here
    if (mRoot == NULL) return -1;
	if (mRoot != NULL && mRoot->left == NULL && mRoot->right == NULL) return 0;

    int aux = 0;
    my_recur(mRoot , aux);

    return aux;
}

#endif
