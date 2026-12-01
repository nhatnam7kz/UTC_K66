#include <bits/stdc++.h>
#include "stack"
using namespace std;

int prio (char x) {
    if (x == '+' || x == '-') {
        return 1;
    } else if (x == '*' || x == '/') {
        return 2;
    } else {
        return 0;
    }
}

string post_fix(string s) {
    stack <char> st;
    string pf;
    for (char x : s) {
        if (isdigit(x)) {
            pf += x;
        } else {
            if (x == '(') {
                st.push(x);
            } else if (x == ')') {
                while (!st.empty() && st.top() != '(') {
                    pf+= st.top();
                    st.pop();
                }
                st.pop();
            } else {
                while (!st.empty() && prio(x) <= prio(st.top()) && st.top() != '(') {
                    pf+= st.top();
                    st.pop();
                }
                st.push(x); 
            }
        }
    }

    while (!st.empty()) {
        pf+=st.top();
        st.pop();
    }

    return  pf;
}

void cal (string s) {
    stack <int> st;
    for (char x : s) {
        if (isdigit(x)) {
            st.push(x-'0');
        } else {
            int b = st.top();
            st.pop();
            int a = st.top();
            st.pop();
            if (x == '+') {
                st.push(a+b);
            } else if (x == '-') {
                st.push(a-b);
            } else if (x == '/') {
                st.push(a/b);
            } else if (x== '*') {
                st.push(a*b);
            }
        }
    }

    cout << st.top();

}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    cout << post_fix(s) << endl;
    cal(post_fix(s));



    
    return 0;
}