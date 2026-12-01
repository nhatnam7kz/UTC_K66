#include <bits/stdc++.h>
using namespace std;

template <class T>
class myQueue {
    private:
    T *data;
    int n,capacity,front,rear;

    public:
    myQueue () {
        data = nullptr;
        n = capacity = front = rear = 0;    
    }

    bool isEmpty() {return n==0;}
    int size() {return n;}

    void push(T x) {
        if (n == capacity) {
            capacity = (capacity == 0) ? 1 : capacity * 2;
            T *temp = new T[capacity];
            for (int i =0 ;i <n;i++) {
                temp[i] = data[(front + i) % capacity];
            }

            delete [] data;
            data = temp;
            front =0;
            rear = n;
        }

        data[rear] = x;
        rear = (rear + 1) % capacity;
        n++;
    }

    void pop() {
        if (isEmpty()) return;
        front = (front + 1) % capacity;
        n--;
    }

    T& getFront() {
        return data[front];
    }

    T& getBack() {
        if (rear == 0) return data[capacity - 1];
        else return data[rear-1];
    }



};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    myQueue<int> q;
q.push(1);
q.push(2);
q.pop();
q.push(3);
q.push(4);
cout << q.getFront() << " " << q.getBack();




    
    return 0;
}
