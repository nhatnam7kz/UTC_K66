#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int X; cin >> X;
    int i = 1;
    int dem =0;

    int dame = 0;
    while (X > 0) {
        dame += i;
        if (dame > X) {
            break;
        }

        X -= dame;
        i++;
        dem ++;
    }

    cout << dem;

    


    
    return 0;
}
