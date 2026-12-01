#include <iostream>
#include <vector>

using namespace std;

int solve (int a, int b) {

    if ( (a % b) == 0 ) {
        return b;
    } else {
        return solve (b, (a%b));
    }
    
}


int main() {
    int a, b;
    cout << solve (48,18);


    return 0;
}
