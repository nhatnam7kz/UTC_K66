#include <bits/stdc++.h>
#include <cctype>
using namespace std;

int solve () {
    string s;
    cin >> s;
    stack <int> st;


    for (char c : s) {
        if (!isdigit(c)) {
            if (c == '(') st.push(-1);
            else if (c == ')') {
                int tong = 0;
                while (!st.empty() && st.top() != -1) {
                    tong += st.top();
                    st.pop();
                }
                st.pop();
                st.push(tong);
            } else {
                if (c =='O') st.push(16);
                else if (c == 'H') st.push(1);
                else st.push(12);
            }
        } else {
            st.top() *= (c-'0');
        }
    }

    int sum = 0;
    while (!st.empty()) {
        sum += st.top();
        st.pop();
    }

    return sum;
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        cout << solve() << endl;
    }


    
    return 0;
}
