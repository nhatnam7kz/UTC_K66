#include <bits/stdc++.h>
#include "stack"
using namespace std;

bool solve (string s) {
    stack <char> st;
    for (char x : s) {
        if (x == '(' || x == '[' || x == '{') {
            st.push(x);
        } else {
            if ( !st.empty() && ((x == ')' && st.top() == '(') || (x == '}' && st.top() == '{') || (x == ']' && st.top() == '['))) {
                st.pop();
            } else return false;
        }
    }

    if (st.empty())  return true;
    else return false;
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        if (solve(s)) cout << "Dung\n";
        else cout << "Sai\n";
    }


    




    
    return 0;
}
