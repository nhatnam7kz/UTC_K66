#include <bits/stdc++.h>
using namespace std;

int patrition(int a[], int left, int right) {
    int i = left -1, j = right + 1;
    int pivot = a[left];
    while (1) {
        do {    
            i++;            
        } while (a[i] < pivot);

        do {
            j--;
        } while (a[j] > pivot);

        if (i >= j) {
            return j;
        }

        swap(a[i], a[j]);
    }
}

void quick_sort(int a[], int left, int right) {
    if (left >= right) return;

    int mid = patrition(a,left,right);
    quick_sort(a, left, mid);
    quick_sort(a, mid+1, right);
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5] = {2,4,8,1,5};
    quick_sort(a, 0, 4);

    for (int x : a) cout << x << " ";




    
    return 0;
}
