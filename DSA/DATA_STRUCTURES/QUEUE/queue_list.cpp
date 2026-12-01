    #include <bits/stdc++.h>
    using namespace std;

    template <class T>
    class node {
        public:
        T elem;
        node <T> *next;
        node (T elem, node <T> *next = NULL) {
            this->elem = elem;
            this->next = next;
        }
    };

    template<class T>
    class myQueue {
        private:
        node <T> *head,*trail;
        int n;

        public:
        myQueue() {
            head = trail = NULL;
            n = 0;
        }

        void push(T x) {
            node <T> *p = new node <T> (x);
            if (n==0) {
                trail = p;
                head = trail;
            }else {
                trail->next = p;
                trail = p;
            }
            n++;
        }

        void pop() {
            if (n==0) return;
            node <T> *p = head;
            if (n == 1) {
                trail = head = NULL;
            } else {
                head = head->next;
            }
            delete p;
            n--;
        }

        T& getFront() {return head->elem;}
        T& getBack() {return trail->elem;}

        bool isEmpty() {
            return n==0;
        }

        int size() {return n;}
    };

    int main() {

        ios::sync_with_stdio(false);
        cin.tie(nullptr);




        
        return 0;
    }
