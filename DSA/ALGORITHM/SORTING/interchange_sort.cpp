#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5] = {1,4,2,8,5};
    for (int i = 0; i < 5-1;i++) {
        for (int j = i+1;j < 5;j++) {
            if (a[i] < a[j]) {
                swap (a[i],a[j]);
                for (int i =0 ;i < 5;i++) {
                    cout << a[i] << " "; 
                }
                cout << endl;
            }
        }
    }

    



    
    return 0;
}
