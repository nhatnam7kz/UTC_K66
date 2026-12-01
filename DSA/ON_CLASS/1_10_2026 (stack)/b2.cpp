#include <bits/stdc++.h>
using namespace std;

void solve (int n) {
    stack <int> st;
    while (n > 0) {
        st.push(n%3);
        n /= 3;
    }
    
    while (!st.empty()) {
        cout << st.top();
        st.pop();
    }
    cout << endl;
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        int n;
        cin >> n;
        solve (n);
    }



    
    return 0;
}
