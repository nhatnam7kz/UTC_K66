#include <bits/stdc++.h>
#include <cmath>
using namespace std;
int n;
bool check (int queen[],int index_i, int index_j) {
	for (int i = 0;i <n; i++) {
		if ( queen[i] != -1  ) {
			if ( queen[i] == index_j || abs(index_i - i) == abs(queen[i]-index_j) ) return false;
		}

	}

	return true;
}


void solve (int queen[], int hang, int *ans) {
	if (hang == n) {
		(*ans)++;
		return;
	}
	for (int j = 0; j < n; j++) {
		if ( check (queen, hang, j) ) {
			queen[hang] = j;
			solve (queen,hang+1,ans); 
			queen[hang] = -1;
		} else {
			continue;
		}
	}

	
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    int queen[n];
    for (int i = 0;i < n;i++) queen[i] = -1;
    int dem = 0;
    solve (queen,0,&dem);
    cout << dem;
    



    return 0;
}