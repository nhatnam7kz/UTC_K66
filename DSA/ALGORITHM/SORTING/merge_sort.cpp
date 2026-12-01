
#include <bits/stdc++.h>
using namespace std;

void merge(int a[], int left, int mid, int right) {
    vector<int> L(a+left, a+mid + 1);
    vector <int> R(a+mid+1, a + right + 1);
    int i = 0, j =0;
    int k = left; // k dang tro vao phan tu can doi tai mang goc
    while (i <L.size() && j < R.size()) {
        if (L[i] > R[j]) {
            a[k] = R[j];
            j++;
        } else {
            a[k] = L[i];
            i++;
        }
        k++;
    }

    while (i < L.size()) {
        a[k] = L[i];
        k++;
        i++;
    }

    while (j < R.size()) {
        a[k] = R[j];
        k++;
        j++;
    }

}

void merge_sort(int a[], int left, int right) {
    if (left >= right) return;
    
    int mid = left + (right - left)/2;
    merge_sort(a, left, mid);
    merge_sort(a, mid + 1, right);

    merge(a,left, mid, right);

    
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5] = {3,5,8,6,7};
    merge_sort(a, 0, 4);

    for (int i = 0;i < 5;i++) {
        cout << a[i] << " ";
    }


    return 0;
}
