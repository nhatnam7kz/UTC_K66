/*
Tree là một tập hợp các node có quan hệ Cha - Con. Trong đó có 1 node gọi là nốt gốc vì node đó không có cha
*/

#include <bits/stdc++.h>
using namespace std;

template <class T>
class node {
    private:
    T elem;
    node <T> *parent;
    vector <node <T>*> child;

    public:
    T getElem();
    void setElem (T x);

    node <T>* getParent();
    void setParent(node <T> * Node);

    node <T>* getChild(int k);
    void insertChild(T x);
    vector<node <T>*> getChild ();
};

template <class T>
class tree {
    private :
    node <T> *root;

    public:
    int size();
    bool empty();
    node <T>* getRoot();

    int isInternal(node <T> *p);
    int isExternal(node <T> *p);
    int Root(node <T>*p);

    void preOrder(node <T> *p);
    void inOrder(node <T> *p);
    void postOrder(node <T> *p);

    void insert(node <T> *parent, T x);
    void remove (node <T> *p);

};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);




    
    return 0;
}
