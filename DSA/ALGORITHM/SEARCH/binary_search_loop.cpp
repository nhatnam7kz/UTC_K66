#include <bits/stdc++.h>
using namespace std;

bool bsearch (int l, int r, int a[], int value) {
    while (l <= r) {
        int mid = l + (r - l) / 2;

        if (a[mid] == value) return true;
        else if (value > a[mid]) {
            l = mid + 1;
        } else r = mid - 1;
    }

    return false;
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    int a[8] = {12, 47, 85, 9, 100, 28, 91, 54};
    sort(a,a+8);

    cout << bsearch(0,7,a,100);



    
    return 0;
}
