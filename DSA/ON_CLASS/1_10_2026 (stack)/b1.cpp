#include <bits/stdc++.h>
#include <cctype>
#include <stack>
using namespace std;

int operator_priority (char c) {
    if (c == '*' || c == '/') return 2;
    else if (c=='+' || c == '-') return 1;

    return 0;
}

string postFix(string s) {
    stack <char> st;
    string SpostFix;
    for (char c : s) {
        if (!isdigit(c)) {
            if (c == '(') st.push(c);
            else if (c == ')') {
                while (st.top() != '(') {
                    SpostFix += st.top();
                    st.pop();
                }

                st.pop();
            } else {
                while (!st.empty() && operator_priority(c)<=operator_priority(st.top()) ) {
                    SpostFix += st.top();
                    st.pop();
                }
                st.push(c);
            }   
        } else {
            SpostFix += c;
        }
    }

    while (!st.empty()) {
        SpostFix += st.top();
        st.pop();
    }

    return SpostFix;
}

int evaluate_postFix (string s) {
    stack<int> st;
    for (char c : s) {
        if (isdigit(c)) st.push(c - '0');
        else {
            int right = st.top();
            st.pop();
            int left = st.top();
            st.pop();

            int value;
            if (c == '+') value = left+right;
            else if (c=='-') value = left - right;
            else if (c=='*') value = left * right;
            else if (c=='/') value = left / right; 

            st.push(value);
        }
    }

    return st.top();
}



int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);
    string sPostfix = postFix(s);
    cout << sPostfix << endl;
    cout << evaluate_postFix(sPostfix);

    return 0;
}
