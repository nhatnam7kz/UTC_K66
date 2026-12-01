#include <bits/stdc++.h>
using namespace std;

template <class T>

class node {
    public:
    T elem;
    vector <node <T> *> childs;
    node (T elem) {
        this->elem = elem;
    }
};



template <class T>
int countNodes(node <T>* root) {
    if (root == NULL) return 0;
    
    int count = 1;
    for (auto x : root->childs) {
        count += countNodes(x);
    }

    return count;
}

template <class T>
int getHeight (node <T> *root) {
    if (root == NULL) return 0;

    int h_max = 0;

    for (auto x : root->childs) {
        h_max = max(h_max,getHeight(x));
    }

    return h_max + 1;
}

template <class T>
int countValue (node <T> *root, T value) {
    if (root == NULL) return 0;

    int count = (root->elem == value) ? 1 : 0;

    for (auto x : root->childs) {
        count += countValue(x, value);
    }

    return count;
}

template <class T>
int countLeaves (node <T> *root) {
    if (root == NULL) return 0;

    int count = (root->childs.empty()) ? 1 : 0;

    for (auto x : root->childs) {
        count += countLeaves(x);
    }

    return count;
}

template<class T>
int sumNode(node <T> *root) {
    if (root == NULL) return 0;

    int sum = root->elem;
    
    for (auto x : root->childs) {
        sum += sumNode(x);
    }

    return sum;
}

template<class T>
void preOrder(node <T> *root) {
    if (root == NULL) return;

    cout << root->elem << " ";

    for (auto x : root->childs) {
        preOrder(x);
    }
}

template <class T>
void postOrder(node <T> *root) {
    if (root == NULL)return;

    for (auto x : root->childs) {
        postOrder(x);   
    }

    cout << root->elem << " ";
}

template <class T>
void inOrder(node <T> *root) {
    if (root == NULL) return;

    if (!root->childs.empty()) {
        inOrder(root->childs[0]);
    }

    cout << root->elem << " ";

    for (int i = 1;i < root->childs.size();i++) {
        inOrder(root->childs[i]);
    }
}

template <class T>
node <T>* find(node <T> *root, T value) {
    if (root == NULL) return NULL;

    if (root->elem == value) {
        return root;
    }

    for (auto x : root->childs) {
        node <T> *result = find(x,value);

        if (result != NULL) return result;
    }

    return NULL;
}

template <class T>
void insert(node <T> *root, T value, node <T> *p) {
    if (root == NULL || p == NULL) {
        return;
    }

    node <T> *parent = find(root,value);

    if (parent == NULL) return;

    parent->childs.push_back(p);
}

template <class T>
void deleteTree(node<T> *root) {
    if (root == NULL) return;

    for (auto x : root->childs) {
        deleteTree(x);
    }

    delete root;
}

template <class T>
bool remove (node <T> *&root, T value) {
    if (root == NULL) return false;

    if (root->elem == value) {
        deleteTree(root);
        root = NULL;
        return true;
    }

    for (int i =0;i < root->childs.size();i++) {
        if (remove(root->childs[i],value)) {
            if (root->childs[i] == NULL) {
                root->childs.erase(root->childs.begin() + i);
            }

            return true;
        }
    }

    return false;
}

template <class T>
void remove2 (node <T> *&root, T value) {
    if (!root) return;

    if (root->elem == value) {
        deleteTree(root);
        root = NULL;
        return;
    }

    for (int i = 0;i < root->childs.size();i++) {
        remove2(root->childs[i], value);
        if (root->childs[i] == NULL) {
            root->childs.erase(root->childs.begin() + i);
            i--;
        }
    }
}



int main() {

    node<int>* A = new node<int>(10);
    node<int>* B = new node<int>(20);
    node<int>* C = new node<int>(100);
    node<int>* D = new node<int>(90);
    node<int>* E = new node<int>(50);
    node<int>* F = new node<int>(60);
    node<int>* G = new node<int>(70);
    node<int>* H = new node<int>(10);
    node<int>* I = new node<int>(80);

    A->childs.push_back(B);
    A->childs.push_back(C);
    A->childs.push_back(D);
    B->childs.push_back(E);
    B->childs.push_back(F);
    F->childs.push_back(G);
    F->childs.push_back(H);

    cout << countNodes(A) << endl << getHeight(A) << endl << countValue(A, 10) << endl << countLeaves(A) << endl << sumNode(A) << endl;
    preOrder(A); cout << endl; postOrder(A); cout << endl; inOrder(A); cout << endl;

    insert(A, 100, I);
    preOrder(A);
    remove(A,80);
    cout << endl;
    preOrder(A);




    // insert(A, 90, I);

    // // các hàm đếm/duyệt: truyền thẳng A (đã là con trỏ)
    // cout << countNodes(A) << endl;
    // preOrder(A);
    // cout << endl;
    // remove(A, 60);   // A là biến con trỏ -> bind được vào node<T>*&

    // preOrder(A);
    



    
    return 0;
}
