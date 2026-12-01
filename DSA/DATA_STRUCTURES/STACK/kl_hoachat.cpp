#include <bits/stdc++.h>
using namespace std;

int kl (char s) {
    if ( s == 'C') return 12;
    else if (s == 'H') return 1;
    else return 16;
}

void solve () {
    string s;
    cin >> s;

    stack <int> st;

    for (char x : s) {
        if (x == '(') st.push(-1);
        else if (x == ')') {
            int sum = 0;
            while (!st.empty() && st.top() != -1) {
                sum += st.top();
                st.pop();
            }
            st.pop();
            st.push(sum);
        } else if (isdigit(x)) {
            st.top() = st.top() * (x-'0');
        } else {
            st.push(kl(x));
        }
    }

    int sum = 0;
    while (!st.empty()) {
        sum += st.top();
        st.pop();
    }

    cout << sum << endl;

}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }




    
    return 0;
}
