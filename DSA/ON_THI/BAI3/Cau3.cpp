#include <bits/stdc++.h>
#include "list"
using namespace std;

class nhanVien {
    private:
    string ma;
    string hoTen;
    int namSinh;
    int luong;

    public:
    nhanVien(string ma ="", string hoTen = "", int namSinh = 0, int luong = 0) {
        this->ma = ma;
        this->hoTen = hoTen;
        this->namSinh = namSinh;
        this->luong = luong;
    }

    string getMa() {return ma;}

    friend istream& operator>> (istream& cin, nhanVien& nv) {
        cout << "Ma: "; cin >> nv.ma;
        cin.ignore();
        cout << "Ho ten: "; getline(cin,nv.hoTen);
        cout << "Nam sinh: "; cin >> nv.namSinh;
        cout << "Luong: "; cin >> nv.luong;

        return cin;
    }

    friend ostream& operator<< (ostream& cout, nhanVien& nv) {
        cout << "Ma: " << nv.ma << endl;
        cout << "Ho ten: " << nv.hoTen << endl;
        cout << "Nam sinh: " << nv.namSinh << endl;
        cout << "Luong: " << nv.luong;

        return  cout;
    }
};

class quanLynhanVien {
    private:
    list <nhanVien> l;

    public:
    void themNv() {
        nhanVien a;
        cin >> a;
        l.push_back(a);
    }

    void xoaNv(string maNv) {
        for (auto it = l.begin(); it != l.end(); it++) {
            if (it->getMa() == maNv) {
                l.erase(it);
                return;
            }
        }
    }

    void inDanhsach() {
        cout << "Danh sach nhan vien\n";
        for (auto it = l.begin(); it!= l.end();it++) {
            cout << *it << endl;
        }
    }

    void timNv(string maNv) {
        bool found = 0;
        for (auto it = l.begin(); it!= l.end();it++) {
            if (it->getMa() == maNv) {
                cout << *it;
                found = 1;
            }
        }

        if (found == 0) {
            cout << "Khong tim thay nhan vien ma: " << maNv << endl;
        }
    }
};


int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    quanLynhanVien ds;
    for (int i =0;i< 3;i++) {
        ds.themNv();
    }

    ds.inDanhsach();
    ds.xoaNv("nv01");
    ds.inDanhsach();
    ds.timNv("nv02");
    ds.timNv("nv05");



    
    return 0;
}
