#include <bits/stdc++.h>
using namespace std;

template <class T>
class node {
    public:
    T elem;
    node <T> *next;
    node(T elem, node <T> *next = NULL) {
        this->elem = elem;
        this->next = next;
    }  
};

template <class T>
class myStack {
    private:
    node <T> *head;
    int num;

    public:
    myStack() {
        head = NULL;
        num = 0;
    }

    void push(T x) {
        node <T> *p = new node <T> (x, head);
        head = p;
        num++;
    }

    void pop() {
        if (num==0) return;
        node <T> *p = head;
        head = head->next;
        delete p;
        num--;
    }

    int size() {
        return num;
    }

    bool isEmpty() {
        return (num==0);
    }

    T& top() {
        return head->elem;
    }

    void display() {
        node <T> * p = head;
        while (p != NULL) {
            cout << p->elem << " ";
            p = p->next;
        }
    }

    ~myStack() {
        while (!isEmpty()) {
            pop();
        }
    }
};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    myStack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);

    s.display();



    
    return 0;
}
