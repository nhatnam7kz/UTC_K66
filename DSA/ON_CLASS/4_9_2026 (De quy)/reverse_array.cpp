#include <iostream>
#include <vector>

using namespace std;

void solve (vector <int> &v, int i, int j) {
    if (i >= j) {
        return;
    } else {
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;

        return solve(v,i+1,j-1);
    }
}


int main() {
    vector <int> v = {1,2,3,4,5};
    solve(v,0,4);
    for (int i = 0; i < 5; i++) {
        cout << v[i] << " ";
    }


    return 0;
}
