#include <bits/stdc++.h>
using namespace std;

template <class T>
class myStack {
    private:
    T *data;
    int num;
    int capacity;

    public:
    myStack() {
        data = NULL;
        num = capacity = 0;
    }

    void push(T x) {
        if (num == capacity) {
            capacity = (capacity == 0) ? 1 : capacity * 2;
            T* new_data = new T[capacity];

            for (int i = 0;i < num; i++) {
                new_data[i] = data[i];
            }

            delete[] data;
            data = new_data;
        }

        data[num] = x;
        num++;
    }

    void pop() {
        if (num==0) return;
        num--;
    }

    T& top() {
        return data[num-1];
    }

    bool isEmpty() {
        return num == 0;
    }

    int size() {
        return num;
    }

    void clear() {
        num = 0;
    }

    ~myStack() {
        num = 0;
        delete[] data;
    }

    void display() {
        for (int i = 0;i < num;i++) {
            cout << data[i] << " ";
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
