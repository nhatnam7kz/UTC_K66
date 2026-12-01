#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n ,k ,m,s,f;
    cin >> n >> k >> m >> s >> f;

    vector<int> visited(n+1,0);
    visited[s] = 1;

    queue <int> q;
    q.push(s);
    vector <int> dis(n+1,0);

    while (!q.empty()) {
        int up = q.front() + k;
        int down = q.front() - m;

        if (up <= n && visited[up] == 0) {
            q.push(up);
            visited[up] = 1;
            dis[up] = dis[q.front()] + 1;
        }

        if (down >0 && visited[down] == 0) {
            q.push(down);
            visited[down] = 1;
            dis[down] = dis[q.front()] + 1;
        }

        q.pop();
    }

    if (visited[f] == 0) {
        cout << -1;
    } else cout << dis[f];


}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();




    
    return 0;
}
