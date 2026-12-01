#include <bits/stdc++.h>
using namespace std;

bool panlindrome_check (string s,int left, int right) {
    if (left >= right) {
        return 1;
    } else {
        if (s[left] != s[right]) {
            return 0;
        } else {
            return panlindrome_check(s,left+1,right-1);
        }
    }
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s = "1221";
    cout << panlindrome_check(s,0,3);




    
    return 0;
}
˜