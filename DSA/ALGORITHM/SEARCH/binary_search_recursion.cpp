#include <bits/stdc++.h>
using namespace std;

bool bsearch(int l,int r, int a[], int value) {
    if (l > r) return false;

    int mid = l + (r-l) / 2;

    if (a[mid] == value) return true;
    else if (a[mid] > value) return bsearch(l,mid-1,a,value);
    else return bsearch(mid + 1, r,a,value);
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int a[8] = {12, 47, 85, 9, 63, 28, 91, 54};
    sort(a,a+8);

    cout << bsearch(0,7,a,47);

    
    return 0;
}   
