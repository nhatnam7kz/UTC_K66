#include <bits/stdc++.h>

using namespace std;

void solve (string s) {
    bool check = 1;
    stack<char> st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            if (st.empty()) {
                st.push(c);
            }
            else if (c == '{' && ( st.top() == '(' || st.top() == '[') ) {
                check = 0;
            } else if (c =='[' && st.top() == '(') {
                check = 0;
            } else st.push(c);
        } 
        else {
            if (st.empty()) {
                check = false;
            }

            else if (c == ')' && st.top() == '(' ) {
                st.pop();
            } else if ( c==']' && st.top() == '[') {
                st.pop();
            } else if (c=='}' && st.top() == '{') {
                st.pop();
            } else check = false;
        }
    }

    if (st.empty() && check == true) cout << "Dung\n";
    else cout <<"Sai\n";
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        string s;
        cin >> s;
        solve(s);
    }






    
    return 0;
}
