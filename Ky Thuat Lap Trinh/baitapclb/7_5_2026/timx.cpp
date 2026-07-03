#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    cin >> S;

    if (S[0] == 'x') {

        if (S[1] == '+') {

            if (S.length() == 5) {

                int n = (S[S.length()-1] - '0') - (S[2] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";

            } else {

                int n = -(S[S.length()-1] - '0') - (S[2] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";
            }

        } else {

            if (S.length() == 5) {

                int n = (S[S.length()-1] - '0') + (S[2] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";

            } else {

                int n = -(S[S.length()-1] - '0') + (S[2] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";
            }
        }

    } else if (S[2] == 'x') {

        if (S[1] == '+') {

            if (S.length() == 5) {

                int n = (S[S.length()-1] - '0') - (S[0] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";

            } else {

                int n = -(S[S.length()-1] - '0') - (S[0] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";
            }

        } else {

            if (S.length() == 5) {

                int n = (S[0] - '0') - (S[S.length()-1] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";

            } else {

                int n = (S[0] - '0') + (S[S.length()-1] - '0');

                if (n >= 0) cout << "x=" << n;
                else cout << "Khong tim duoc x";
            }
        }
    }

    return 0;
}