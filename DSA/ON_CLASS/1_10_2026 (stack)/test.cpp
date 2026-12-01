#include <bits/stdc++.h>
using namespace std;

void solve () {
    string s;
    cin >> s;
    bool check = 1;
    stack <char> st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{' ) {
            if (!st.empty()) {
                if (c == '{' && (st.top() == '(' || st.top() =='[')) check = 0;
                else if (c == '[' && st.top() == '(') check =0;
            }

            st.push(c);
        } else {
            if (st.empty()) {
                check = 0;
                continue;
            }
            char t = st.top();
            if (t == '(' && c == ')' || t == '[' && c == ']' || t == '{' && c == '}') st.pop();
            else check = 0;
            
        }
    }

    if (check == 1 && st.empty()) cout << "Dung\n";
    else cout << "Sai\n";
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        solve();
    }


    
    return 0;
}
