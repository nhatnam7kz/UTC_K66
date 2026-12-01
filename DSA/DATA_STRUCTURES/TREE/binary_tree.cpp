#include <bits/stdc++.h>
using namespace std;

template <class T>
class node {
    public:
    T elem;
    node <T> *left, *right;
    node (T elem, node <T> *left = NULL, node <T> *right = NULL) {
        this->elem = elem;
        this->left = left;
        this->right = right;
    }
};

template <class T>
void preOrder (node <T> *root) {
    if (root == NULL) return;

    cout << root->elem << " ";
    preOrder(root->left);
    preOrder(root->right);
}

template <class T>
void inOrder (node <T> *root) {
    if (root == NULL) return;

    inOrder(root->left);
    cout << root->elem << " ";
    inOrder(root->right);
}

template <class T>
void postOrder(node <T> *root) {
    if (root == NULL) return;

    postOrder(root->left);
    postOrder(root->right);
    cout << root->elem << " ";
}

template <class T>
int countNodes (node <T>* root) {
    if (root == NULL) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

template <class T>
int countLeaves (node <T> *root) {
    if (root == NULL) return 0;

    if (root->left == NULL || root->right == NULL) return 1;
    
    return countLeaves(root->left) + countLeaves(root->right);
}

template <class T>
int getHeight (node <T> *root) {
    if (root == NULL) return 0;

    int h_max = max(getHeight(root->left),getHeight(root->right));

    return 1 + h_max;
}

template <class T>
int countValue (node <T> *root, T value) {
    if (root == NULL) return 0;

    int count = (root->elem == value) ? 1 : 0;

    return count + countValue(root->left, value) + countValue(root->right, value);
}

template <class T>
T sumNode (node <T> *root) {
    if (root == NULL) return T{}; // tra ve gia tri mac dinh kieu T

    int sum = root->elem;

    return sum + sumNode (root->left) + sumNode(root->right);
}

template<class T> 
T maxValue (node <T> *root) {
    if (root == NULL) return 0;

    return max(root->elem,max(maxValue(root->left),maxValue(root->right)));
}

template <class T>
node <T> * find (node <T> *root, T value) {
    if (root == NULL) return;

    if (root->elem == value) return root;

    node <T> *res = find (root->left,value);

    if (res != NULL) return res;

    return find(root->right,value);
}

template <class T>
void insert (node <T> *root, int leftRight, node <T> *p, T value) {
    if (root == NULL) return;

    node <T> *parent = find (root,value);

    if (parent == NULL) return;

    if (leftRight == 1) {
        if (parent->right != NULL) {
            return;
        } else parent->right = p;
    } else {
        if (parent->left != NULL) {
            return;
        } else parent->left = p;
    }
}

template <class T>
void deleteTree (node <T> *root) {
    if (root == NULL) return;

    deleteTree(root->left);
    deleteTree(root->right);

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

    if (remove(root->left) || remove(root->left)) return true;
}

// template <class T>
// T sumNodetest(node <T> *root) {
//     if (!root) return T{};

//     return root->elem + sumNodetest(root->left) + sumNodetest(root->right);
// }

// template <class T>
// int getHeighttest(node <T> *root) {
//     if (!root) return 0;

//     int h_max = 0;
//     h_max = max(h_max,max(getHeighttest(root->left),getHeighttest(root->right)));

//     return h_max + 1;
// }

template<class T> 
node <T>* findTest (node <T> *root, T value) {
    if (!root) return nullptr;

    if (root->elem == value) return root;

    node <T> *res = findTest(root->left, value);
    if (res) return res;
    return findTest(root->right, value);
}

template <class T>
void removeTest(node <T> *&root, T value) {
    if (root == NULL) return; 

    if (root->elem == value) {
        deleteTree(root);
        root = NULL;
        return;
    }

    removeTest(root->left, value);
    removeTest(root->right, value);
}




int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    node<int>* A = new node<int>(10);
    node<int>* B = new node<int>(20);
    node<int>* C = new node<int>(30);
    node<int>* D = new node<int>(40);
    node<int>* E = new node<int>(50);
    node<int>* F = new node<int>(50);

    node <int> *root = A;
    root->left = B;
    root->right = C;
    root->left->left = D;
    root->left->right = E;
    root->right->left = F;

    preOrder(root);
    cout << endl;
    inOrder(root);
    cout << endl;
    postOrder(root);
    cout << endl << countNodes(root) << endl << countLeaves(root) << endl << getHeight(root) << endl << countValue(root, 50) << endl << sumNode(root) << endl << maxValue(root);

    // cout << endl << sumNodetest(root);

    // cout << endl << getHeighttest(root);

    cout << endl << D << " " << findTest(root, 40);



    
    return 0;
}
