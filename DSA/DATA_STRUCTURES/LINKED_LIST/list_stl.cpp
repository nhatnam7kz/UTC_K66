#include <bits/stdc++.h>
#include "list"
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    list<int> l = {5,1,81,19,55,2};
    l.sort();
    for (auto it = l.begin(); it!=l.end(); it++) {
        cout << *it << " ";
    }


    
    return 0;
}
