#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

class Tree{
    class Node{
        public:
            friend class Tree;
            Node() {data = -1; left = NULL; right = NULL;}
            Node(const int x, Node* left, Node* right) : data(x), left(left), right(right) {}

        protected:
            int data;
            Node* left;
            Node* right;
    };
public:

    Tree() {
        mRoot = NULL;
        mSize = 0;
    }

    ~Tree() {
        clear(mRoot);
    }

    void clear(Node*& r) {
        if (!r) return;
        clear(r->left);
        clear(r->right);
        delete r;
    }

    void insert(int x) {
        insertAt(mRoot, x);
    }
    
    
    bool isSameBinaryTree(Tree& t) {
        // Insert your code here
        return isSameSubtree(mRoot , t.mRoot);
        
    }
    // You can also put your code here
    bool isSameSubtree(Node*& node1 , Node*& node2) {
        if (node1 == NULL && node2 == NULL) {
            return true;
        } else if (((node1 == NULL) && (node2 != NULL))   ||  ((node1 != NULL) && (node2 == NULL))) {
            return false;
        } else {
            return  (node1->data == node2 ->data 
                     && isSameSubtree(node1->left , node2->left)
                     && isSameSubtree(node1->right , node2->right)
                    );
        }
    }
protected:
    void insertAt(Node*& r, int x) {
        if (!r) {
           r = new Node(x, NULL, NULL);
           mSize++;
           return;
        }
        if (r->data == x) return; // Do nothing
        if (x < r->data) insertAt(r->left, x); else
        insertAt(r->right, x);
    }
    Node* mRoot;
    int mSize;

};

#endif // TREE_H_INCLUDED
