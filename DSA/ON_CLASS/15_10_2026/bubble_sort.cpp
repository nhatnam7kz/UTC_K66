#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5] = {1,4,2,5,8};
    int n = 5;
    for (int i = 0; i< n-1;i++) {
        for (int j = n-1; j > i; j--) {
            if (a[j] < a[j-1]) {
                swap(a[j], a[j-1]);
            } 
        }
    }

    for (int i =0; i < n;i++) {
        cout << a[i] << " ";
    }




    
    return 0;
}
