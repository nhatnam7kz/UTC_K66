#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[4] = {4,2,5,3};
    int n = 4;
    for (int i = 1; i < n;i++) {
        int key = a[i];
        int j = i -1; // dùng để kiểm tra kí tự đằng trước i xem có lớn hơn ko để swap
        while (j >= 0 && a[j] > key) {
            a[j+1] = a[j]; // dịch nó sang phải
            j--; // lùi lại để kiểm tra số tiếp theo
        }

        // khi hết số để kiểm tra thì lúc này key sẽ ở đầu mảng
        // khi tìm dc 1 số thích hợp a[j] < key
        // => key sẽ là số đứng trước j
        a[j+1] = key;
    }

    for (int i =0; i < n;i++) {
        cout << a[i] << " ";
    }



    
    return 0;
}
    