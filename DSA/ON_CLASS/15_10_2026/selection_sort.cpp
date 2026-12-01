#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5] = {1,4,5,2,8};
    int n = 5;
    for (int i = 0;i <n-1; i++) {
        int min = i;
        for (int j = i + 1; j < n;j++) {
            if (a[j] < a[min]) min = j;
        }

        if (i != min) swap(a[i], a[min]);
    }

    for (int i =0; i < n;i++) {
        cout << a[i] << " ";
    }


    
    return 0;
}
