#include <bits/stdc++.h>
using namespace std;

template <class T>
class node {
    private:
    T elem;
    node <T> *left,*right,*parent;
    
    public:
    T getElem();
    void setElem(T x);

    node<T>* getParent();
    void setParent(node <T> *p);

    node <T>*getLeft();
    void setLeft(node<T>*p);

    node <T>*getRight();
    void setRight(node<T>*p);
};

template<class T>
class btree {
    private:
    node <T> *root;

    public:
    int empty();
    int size();
    node <T>* getRoot();

    void preOrder(node<T> *p);  
    void inOrder (node<T> *p);
    void postOrder (node <T> *p);

    int isInternal(node <T>*p);
    int isExternal(node<T> *p);
    int isRoot(node<T> *p);

    void insert (node <T> *parent, int leftRight, T x);
    void remove(node <T>*p);
};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);




    
    return 0;
}
