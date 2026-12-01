#include <bits/stdc++.h>
using namespace std;

template <class T, class K>
class node{
    private:
    node <T,K> *left,*right,*parent;
    T elem;
    K keys;

    public:
    void setElem(T elem);
    T getElem();

    void setKeys(K keys);
    K getKeys();

    void setLeft (node <T,K> *p);
    node <T,K>* getLeft ();

    void setRight (node <T,K> *p);
    node <T,K>* getRight ();

    void setParent (node <T,K> *p);
    node <T,K>* getParent ();

    int hasLeft();
    int hasRight();
};

template <class T,class K>
class BST {
    private:
    node <T,K> *root;

    public:
    int size();
    int empty();
    node <T,K>* getRoot();

    int isInternal(node <T,K>*p);
    int isExternal (node <T,K>*p);
    int isRoot(node <T,K> *p);

    void preOrder (node <T,K> *p);
    void inOrder (node <T,K> *p);
    void postOrder (node <T,K> *p);

    void insert (T elem, K keys); // tu sap xep
    void remove (node <T,K> *p, K keys);
    node <T,K> *search (node <T,K> *p, K keys);


};



int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);




    
    return 0;
}
