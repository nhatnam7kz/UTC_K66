#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector <vector <int>>adj(n+1);
    int u, v;
    while (m--) {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    stack <int> st;
    vector <bool> check(n+1,false);
    vector <int> save;
    for (int i = 1;i < n+1; i++) {
        if (check[i] != true) {
            int dem = 0;
            st.push(i);
            check[i] = true;
            
            while (!st.empty()) {
                u = st.top();
                st.pop();
                dem++;
                for (int x : adj[u]) {
                    if (check[x] != true) {
                        st.push(x);
                        check[x] = true;
                    }
                }
            }

            save.push_back(dem);
        }
    }

    int max = save[0];
    for (auto it = save.begin(); it!= save.end();it++) {
        if (*it > max) max = *it; 
    }
    cout << save.size() << endl << max;

    return 0;
}
