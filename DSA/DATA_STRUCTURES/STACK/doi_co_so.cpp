/*
Sử dụng cấu trúc dữ liệu ngăn xếp có sẵn trong thư viện STL của C++ giải bài toán:
nhập vào số nguyên dương n, đổi sang hệ cơ số 2 bằng cách chia dần n cho 2, đưa
phần dư vào stack cho đến khi n = 0 thì dừng, sau đó lấy lần lượt các phần tử trong
stack ra để in kết quả.
*/


#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    stack <int> st;
    if (n==0) {
        cout << "0";
        return;
    }

    while (n > 0) {
        int r = n % 2;
        st.push(r);
        n = n / 2;
    }

    while (!st.empty()) {
        cout << st.top();
        st.pop();
    }
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();


    return 0;
}
