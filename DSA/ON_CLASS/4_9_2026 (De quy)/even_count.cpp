#include <iostream>
#include <vector>

using namespace std;

int count (vector <int> v, int n) {
    if (n == 0) {
        return 0;
    } else {
        if (v[n-1] % 2 == 0) {
            return 1 + count (v, n-1);
        } else {
            return 0 + count (v,n-1);
        }
    }
}


int main() {
    vector <int> v = {1,2,3,4,5,6};  
    cout << count (v,6); 


    return 0;
}
