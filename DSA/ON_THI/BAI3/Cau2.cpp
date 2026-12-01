#include <bits/stdc++.h>
using namespace std;

class xeMay {
    private:
    string bks;
    string hoTen;
    string nhanHieu;
    int namSxuat;

    public:
    xeMay(string bks = "", string hoTen = "", string nhanHieu = "", int namSxuat = 0) {
        this->bks = bks;
        this->hoTen = hoTen;
        this->nhanHieu = nhanHieu;
        this->namSxuat = namSxuat;
    } 

    friend istream& operator>>(istream& cin, xeMay &a) {
        cout << "Nhap Bks: "; cin >> a.bks;
        cin.ignore();
        cout << "Nhap ho ten: "; getline(cin, a.hoTen);
        cout << "Nhan hieu: "; getline(cin, a.nhanHieu);
        cout << "Nam sx: "; cin >> a.namSxuat;
        cin.ignore();
        cout << endl;

        return cin;
    }

    friend ostream& operator<< (ostream& cout, const xeMay a) {
        cout << "BKS: " << a.bks;
        cout << "\nHo ten: " << a.hoTen;
        cout << "\nNhan hieu: " << a.nhanHieu;
        cout << "\nNam sx: " << a.namSxuat << endl << endl;
        return  cout;
    }

    string getBks () {
        return bks;
    }
};

class quanLyxeMay {
    private:
    vector<xeMay> ds;

    public:
    void themXe() {
        xeMay a;
        cin >> a;
        ds.push_back(a);
    }

    void xoaXe (string bks) {
        for (auto it = ds.begin(); it != ds.end(); it++) {
            if (it->getBks() == bks) {
                ds.erase(it);
                cout << "Xoa thanh cong!\n";
                return;
            }
        }

        cout << "Khong tim thay xe can xoa\n";
    }

    void inDanhsach() {
        for (auto it = ds.begin(); it != ds.end(); it++) {
            cout << *it;
        }
    }

    void timBKS(string bksTim) {
        int l,r,mid;
        l = 0;
        r = ds.size()-1;
        bool found = 0;

        while (l <= r) {
            mid = l + (r - l) /2;
            if (ds[mid].getBks() == bksTim ) {
                cout << "Tim thay thanh cong bks: " << bksTim << endl;
                cout << ds[mid];
                found = 1;
                break;
            }

            if (bksTim > ds[mid].getBks()) l = mid + 1;
            else r = mid - 1;
        }

        if (found == 0) cout << "Khong tim thay bks: " << bksTim << endl;
    }
};

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    quanLyxeMay a;

    for (int i = 0 ;i < 3;i++) {
        a.themXe();
    }

    a.inDanhsach();
    a.xoaXe("29A");
    a.inDanhsach();

    a.timBKS("30A");
    a.timBKS("99B");



    
    return 0;
}
