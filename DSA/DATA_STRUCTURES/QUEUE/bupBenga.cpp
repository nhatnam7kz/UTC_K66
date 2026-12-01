#include <bits/stdc++.h>
#include "queue"
using namespace std;

void solve() {
    int n,k;
    cin >> n >> k;
    vector <int> v(n);
    for (int i = 0 ;i < n;i++) cin >> v[i];
    sort(v.begin(), v.end(), greater<int>());

    int sum = 0;
    queue <int> q;
    for (int x : v) {
        q.push(x);
        if (q.front() >= x + k) {
            q.pop();
        } else {
            sum += x;
        }
    }

    cout << q.size() << " " <<sum;
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();



    
    return 0;
}
