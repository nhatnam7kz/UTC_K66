#include <bits/stdc++.h>
using namespace std;

void heapify (int a[], int n, int i) {
    int max = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    
    if (l < n && a[max] < a[l]) max = l;

    if (r < n && a[max] < a[r]) max = r;

    if (max != i) {
        swap(a[max] , a[i]);
        heapify(a, n, max); // kiem tra lai index vua duoc doi
    }
}


void heap_sort (int a[], int n) {
    for (int i = n/2 - 1; i >= 0; i--) {
        heapify(a, n, i);
    }

    for (int i = n - 1; i > 0; i--) {
        swap(a[0],a[i]);
        heapify(a, i, 0);
    }
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[6] = {4,1,8,5,6,3};
    heap_sort(a, 6);

    for (int x : a) cout << x << " ";




    
    return 0;
}
