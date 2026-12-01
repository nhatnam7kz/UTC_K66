#include <bits/stdc++.h>
using namespace std;

template  <class T>
class node {
    public:
    T elem;
    node <T> *left;
    node <T> *right;

    node (T elem, node <T> *left = NULL, node <T> *right = NULL) {
        this->elem = elem;
        this->left = left;
        this->right = right;
    }
};

template <class T>
void inOrder (node <T> *root) {
    if (!root) return;

    inOrder (root->left);
    cout << root->elem << " ";
    inOrder(root->right);
}

template <class T>
node <T>* search (node <T> *root, T value) {
    if (!root) return NULL;

    if (root->elem == value ) return root;
    else if (value > root->elem) return search(root->right,value);
    else return search(root->left,value);
}

template <class T>
node <T> *findMin (node <T> *root) {
    if (!root) return NULL;

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

template <class T>
void insert1 (node <T> *&root, node <T> *p) {
    if (root == NULL) {
        root = p;
        return;
    }

    if (p->elem > root->elem) insert1(root->right,p);
    else insert1(root->left,p);
}

template <class T>
node <T>* insert2(node <T> *root, node <T> *p) {
    if (root == NULL) {
        return p;
    }

    if (p->elem > root->elem) {
        root->right = insert2(root->right,p);
    } else if (p->elem < root->elem) {
        root->left = insert2(root->left,p);
    }

    return root;
}

template <class T>
node <T> *findMax (node <T> *root) {
    if (!root) return NULL;

    while (root->right != NULL) {
        root = root->right;
    }

    return root;
}

template <class T>
node <T>* remove (node<T> *root, T value) {
    if (!root) return NULL;

    if (value > root->elem) root->right = remove (root->right,value);
    else if (value < root->elem) root->left = remove (root->left,value);
    else {
        if (root->left == NULL) {
            node <T> *temp = root;
            root = root->right;
            delete temp;
        } else if (root->right == NULL) {
            node <T> *temp = root;
            root = root->left;
            delete temp;
        } else {
            node <T> *leftMostnode = findMin(root->right);
            root->elem = leftMostnode->elem;
            root->right = remove(root->right,leftMostnode->elem);
        }
    }

    return root;
}

template <class T>
void remove2 (node <T> *&root, T value) {
    if (!root) return;

    if (value > root->elem) remove2 (root->right,value);
    else if (value < root->elem) remove2(root->left, value);
    else {
        if (root->left == NULL) {
            node <T> *temp = root;
            root = root->right;
            delete temp;
        } else if (root->right == NULL) {
            node <T> *temp = root;
            root = root->left;
            delete temp;
        } else {
            node <T> *leftMostnode = findMin(root->right);
            root->elem = leftMostnode->elem;
            remove2(root->right,leftMostnode->elem);
            return;
        }
    }

}



int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1. CẤP PHÁT RỜI TỪNG NODE
    // Sơ đồ cây sẽ nối:
    //          a(50)
    //         /     \
    //      b(30)   c(70)
    //      /   \    /   \
    //  d(20) e(40) f(60) g(80)

    node<int>* a = new node<int>(50, nullptr, nullptr);
    node<int>* b = new node<int>(30, nullptr, nullptr);
    node<int>* c = new node<int>(70, nullptr, nullptr);
    node<int>* d = new node<int>(20, nullptr, nullptr);
    node<int>* e = new node<int>(40, nullptr, nullptr);
    node<int>* f = new node<int>(60, nullptr, nullptr);
    node<int>* g = new node<int>(80, nullptr, nullptr);
    node<int>* h = new node<int>(90, nullptr, nullptr);
    node<int>* i = new node<int>(10, nullptr, nullptr);

    // 2. NỐI CÁC NODE LẠI VỚI NHAU
    a->left = b;
    a->right = c;

    b->left = d;
    b->right = e;

    c->left = f;
    c->right = g;

    // cout << e << " " << search(a,40);

    // cout << findMin(a)->elem << " " << findMax(a)->elem;

    inOrder(a);
    insert1(a,h);
    cout << endl;

    inOrder(a);
    cout << endl;

    insert2(a,i);
    inOrder(a);
    cout << endl;

    remove (a,10);
    inOrder(a);

    cout << endl;

    remove2 (a,90);
    inOrder(a);





    
    return 0;
}