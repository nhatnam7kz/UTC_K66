#include <bits/stdc++.h>
#include "list"
using namespace std;

class thisinh {
    private:
    int sbd;
    string hoten;
    string gioitinh;
    int namsinh;
    int toan,ly,hoa;
    public:
    friend istream& operator >> (istream &in, thisinh &a) {
        cin >> a.sbd;
        cin.ignore();
        getline(cin,a.hoten);
        getline(cin,a.gioitinh);
        cin >> a.namsinh >> a.toan >> a.ly >> a.hoa;

        return in;
    }

    friend ostream& operator << (ostream &out, thisinh a) {
        cout << a.sbd << a.gioitinh << a.hoten << a.namsinh << a.toan << a.ly << a.hoa;

        return out;
    }

    int laysbd() {return sbd;}
};

class qlsv {
    private:
    list <thisinh> sv;

    public:
    void themsv (thisinh a) {
        sv.push_back(a);
    }

    void xoasv(int sbd) {
        for (auto it = sv.begin(); it != sv.end(); it++) {
            if (it->laysbd() == sbd) {
                sv.erase(it);
                break;
            }
        }
    }

    void indanhsach() {
        for (auto x : sv) cout << x;
    }

    void timkiem(int sbd) {
        int check = 0;
        for (auto x : sv) {
            if (x.laysbd() == sbd) {
                cout << x;
                check = 1;
            }
        }

        if (check == 0) cout << "Khong tim thay sinh vien";
    }
};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);




    
    return 0;
}
