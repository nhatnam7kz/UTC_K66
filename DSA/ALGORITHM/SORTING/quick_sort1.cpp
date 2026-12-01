#include <bits/stdc++.h>
using namespace std;

int patrition(int a[], int left, int right) {
    int pt = a[right];
    int i = left - 1;
    for (int j = left; j < right; j++) {
        if (a[j] <= pt) {
            i++;
            swap(a[i],a[j]);
        }
    }
    swap(a[i+1],a[right]);
    return i + 1;
}

void quick_sort (int a[], int left, int right) {
    if (left >= right) return;

    int pt = patrition(a,left,right);

    quick_sort(a, left, pt-1);
    quick_sort(a, pt+1, right);
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5] = {2,4,8,1,5};
    quick_sort(a, 0, 4);

    for (int x : a) cout << x << " ";




    
    return 0;
}
