#include <iostream>
#include <vector>

using namespace std;

int solve (int p[], int n, int x) {
    if (n == 0) {
        return p[n];
    } else {
        return  (p[n] * pow (x,n)) + solve (p,n-1,x);
    }
}

int main() {
    cout << "nhap bac cua da thuc: ";
    int bac;
    cin >> bac;
    int p[bac+1];

    for (int i = 0;i <= bac ; i++) {
        cin >> p[i];
    }

    int x;
    cout << "x: ";
    cin >> x;

    cout << solve (p,bac,x);





    return 0;
}
