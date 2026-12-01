#include <bits/stdc++.h>
using namespace std;
int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin >> m;
    stack <int> st;
    vector <int> save;
    save.push_back(m);
    vector <bool> check(m+1,false);
    check[m] = true;
    st.push(m);
    while (!st.empty()) {
        int u = st.top();
        st.pop();
        for (int i = 1;i * i <= u;i++) {
            if (u % i ==0) {
                int a = i;
                int b = u/a;

                int value = (a-1) * (b+1);
                if (check[value] != true) {
                    check[value] = true;
                    save.push_back(value);
                    st.push(value);
                }

            }
        }
    }

    sort(save.begin(), save.end());
    for (auto i : save) {
        cout << i << " ";
    }



    
    return 0;
}
