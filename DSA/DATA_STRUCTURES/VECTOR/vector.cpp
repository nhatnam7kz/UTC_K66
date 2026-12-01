#include <bits/stdc++.h>
using namespace std;

template <class T>

class myVector {
    private:
    T* data;
    int size;
    int capacity;

    public:
    myVector() {
        data = NULL;
        size = capacity = 0;
    }

    /*í tưởng
    B1: Kiểm tra xem cái capcity mới có lớn hơn không
    B2: Cấp phát động 1 cái mảng mới với size mới
    B3: Sao chép các giá trị từ mảng mới sang mảng cũ
    B4: delete mảng cũ, trỏ địa chỉ mảng mới vào
    B5: update giá trị capcity mới
    */
    void extend (int new_capacity) {
        if (new_capacity <= capacity) return;
        T* new_data = new T[new_capacity];
        for (int i = 0; i < size;i++) {
            new_data[i] = data[i];
        }

        delete [] data;
        data = new_data;
        new_capacity = capacity;
    }

    /*
    í tưởng:
    B1: Kiểm tra xem mảng đã đầy chưa
        - Nếu như mảng chưa có phần tử nào thì extend 1
        - Nếu như đã có phần tử và mảng đầy thì dùng chiến thuật nhân đôi
    B2: thêm giá trị vào đầu mảng (Lưu í con trỏ luôn luôn đứng sẵn tại vị trí cần đặt rồi)
    B3: update size
    */
    void push_back(T x) {
        if (size == capacity) {
            extend((capacity == 0) ? 1 : (capacity * 2));
        }
        data[size] = x;
        size++;
    }

    /*
    í tưởng:
    B1: kiểm tra xem mảng rỗng ko
    B2: loại bỏ phần tử dùng size--
    */
    void pop_back() {
        if (size == 0) return;
        size--;
    }

    /*
    í tưởng:
    B1: Kiểm tra xem cái index mình trèn vào có nằm trong khoảng mảng không 0 < index < size
    B2: Kiểm tra xem mảng có đầy không
    B3: - Chạy for bắt đầu từ phần tử cuối cùng của mảng (lưu í phải là size - 1)
        - Dịch cách phần tử sang bên phải 1 ô để tạo chỗ trống
    B4: Gán giá trị cần trèn vào index
    B5: Cập nhật size
    */
    void insert(T x, int index) {
        if (index > size || index < 0) return;

        if (size == capacity) {
            extend((capacity == 0) ? 1 : capacity * 2);
        }

        for (int i = size-1; i >= index; i--) {
            data[i+1] = data[i];
        }

        data[index] = x;
        size++;
    }

    /*
    í tưởng:
    B1: Kiểm tra xem index cần xóa có nằm trong mảng ko  0< index <= size-1
    B2: - Chạy vòng for từ index cần xóa đến phần tử kế cuối tức là i < size - 1
        - Dịch các phần tử sang trái
    B3: update size--
    */
    void erase(int index) {
        if (index > size - 1 || index < 0) return;

        for (int i = index; i < size-1; i++) { 
            data[i] = data[i+1];
        }

        size--;
    }

    T& front() {
        if (size == 0) return NULL;
        else return data[0];
    }

    T& back() {
        if (size == 0) return  NULL;
        else return data[size-1];
    }

    T& operator[] (int index) {
        return  data[index];
    }

    ~myVector () {
        delete [] data;
    }

    int number() {return size;};
    int cap() {return capacity;};

    bool isEmpty() {return (size==0);}

};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    myVector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    v.insert(15, 1);
    v.erase(2);

    for (int i = 0; i < v.number(); i++) {
        cout << v[i] << " ";
    }



    
    return 0;
}
