#include <bits/stdc++.h>
using namespace std;
static int dem = 0;

bool binary_search (vector <int> v, int value, int left, int right) {
    if (left > right) {
        return 0;
    }

    int mid = (left + right) / 2;
    dem++;
    if (v[mid] < value) {
        left = mid + 1;
        return binary_search(v,value,left,right);
    } else if (v[mid] > value) {
        right = mid - 1;
        return binary_search(v,value,left,right);
    } else if (v[mid] == value) {
        return 1;
    }
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector <int> v = {1, 3, 5, 7, 9, 11, 13, 15, 17};
    cout << binary_search(v,3,0,8) << " So lan lap: " << dem;




    
    return 0;
}
