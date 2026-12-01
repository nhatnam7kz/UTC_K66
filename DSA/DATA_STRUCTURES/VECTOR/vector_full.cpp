#include <bits/stdc++.h>
using namespace std;

template <class T>
class Myvector {
    private:
    T *data; // mang dong luu tru du lieu
    int capacity, size;
    // capacity: suc chua cua mang
    // size: so phan tu trong manh

    public:
    //1. constructor, destructor
    Myvector() {
        data = NULL;
        capacity = size =0;
    }

    ~Myvector() {
        delete [] data; // xoa mang dong
    }

    bool isEmpty() {
        return size == 0; // size = 0 thi tra ve true, khac 0 thi false
    }

    //2. thong tin

    int number () {return size;}
    int cap() {return capacity;}

    //3. mo rong mang

    void extend (int new_capacity) {
        if (new_capacity <= capacity) return;
        T *new_data = new T[new_capacity];
        for (int i = 0; i < size; i++) {
            new_data[i] = data[i];
        }
        delete [] data;
        data = new_data;
        capacity = new_capacity;
    }

    //4. them, bot phan tu

    void push_back (T x) {
        if (capacity == size) {
            extend(capacity == 0? 1:capacity*2);
        }
        data[size++] = x;
    }

    void pop_back () {
        if (isEmpty()) return;
        else size--;
    }

    void insert (T x, int index) {
        if (capacity == size) {
            extend(capacity == 0? 1:capacity*2);
        }

        for (int i = size-1; i >= index ;i--) {
            data[i+1] = data[i];
        }

        data[index] = x;
        size++;
    }

    void erase (int index) {
        if (index >= size || index < 0) return;
        for (int i = index; i < size - 1; i++) {
            data[i] = data[i+1];
        }
        size--;
    }

    //5. truy cap

    T& front() {
        if (!isEmpty()) return data[0];
    }

    T& back() {
        if (!isEmpty()) return data[size-1];
    }

    T& operator[] (int index) {
        return data[index];
    }
};

int main() {
    Myvector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    v.insert(15, 1);
    v.erase(2);

    for (int i = 0; i < v.number(); i++) {
        cout << v[i] << " ";
    }
}
