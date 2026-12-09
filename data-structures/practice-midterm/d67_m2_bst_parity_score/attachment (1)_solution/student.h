#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"
#include <bits/stdc++.h>
template <typename KeyT, typename MappedT, typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::parity_score(int d) {
    
    int score = 0;
    parity_score_helper(mRoot , d , score);

    return abs(score);
}

template <typename KeyT, typename MappedT, typename CompareT>
void CP::map_bst<KeyT, MappedT, CompareT>::parity_score_helper(node *current_node, int depth, int &parity_score){
    // You may write your code here

    if (current_node == NULL) return;

    if (depth >= 0) {
        parity_score_helper(current_node->left , depth-1 , parity_score);
        parity_score_helper(current_node->right , depth-1 , parity_score);
        if (current_node->data.first%2 == 0) {
            parity_score++;
        } else {
            parity_score--;
        }
    }

    
}


#endif
