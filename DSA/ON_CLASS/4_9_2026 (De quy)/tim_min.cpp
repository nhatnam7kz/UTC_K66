#include <iostream>
#include <vector>
using namespace std;

bool find_word (string s, int length, char kw) {
    if (length == 0) {
        return 0;
    } else {
        if (s[length-1] == kw) {
            return 1;
        } else {
            return find_word(s,length -1 ,kw);
        }
    }
    
}

int main() {
    string s = "hello";

    cout << find_word(s,s.length(), 'l');



    return 0;
}
