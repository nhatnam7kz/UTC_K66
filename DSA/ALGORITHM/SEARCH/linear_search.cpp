#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int k; cin >> k;
    vector <int> a(n);
    for (int i = 0 ;i < n;i++) cin >> a[i];
   
    
    bool found = 0;
    for (int i = 0;i < n;i++) {
        if (a[i] == k) {
            found = 1;
            cout << a[i];
            break;
        }
    }

    if (found == 0) cout << "KO";

    
    return 0;
}
