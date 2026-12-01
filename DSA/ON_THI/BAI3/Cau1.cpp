#include <bits/stdc++.h>
using namespace std;

class sinhVien {
    private:
    int msv;
    string hoTen;
    int namSinh;
    string gioiTinh;
    string lop;

    public:
    sinhVien(int msv = 0, string hoTen = "", int namSinh = 0,
         string gioiTinh = "", string lop = "") {
        this->msv = msv;
        this->hoTen = hoTen;
        this->namSinh = namSinh;
        this->gioiTinh = gioiTinh;
        this->lop = lop;
    }

    int layMSV () {
        return msv;
    }

    friend istream& operator>>(istream &cin, sinhVien &a) {
        cout << "msv: ";
        cin >> a.msv;
        cin.ignore();

        cout << "ten: ";
        getline(cin, a.hoTen);

        cout << "Nam sinh: ";
        cin >> a.namSinh;
        cin.ignore();

        cout << "Gioi Tinh: ";
        getline(cin,a.gioiTinh);

        cout << "Lop: ";
        getline(cin,a.lop);

        return cin;
    }

    friend ostream& operator<< (ostream &cout, const sinhVien a) {
        cout << "MSV: " << a.msv << endl;
        cout << "Ho va ten: " << a.hoTen << endl;
        cout << "Nam sinh: " << a.namSinh << endl;
        cout << "Gioi tinh: " << a.gioiTinh << endl;
        cout << "Lop: " << a.lop << endl;

        return cout;
    }
};

class quanLySinhVien {
    private:
    vector <sinhVien> ds;

    public:
    void themSinhvien() {
        sinhVien a;
        cin >> a;
        ds.push_back(a);
    }

    void xoaSinhvien(int msv) {
        for (auto it = ds.begin(); it != ds.end(); it++) {
            if (it->layMSV() == msv) {
                ds.erase(it);
                break;
            } 
        }
    }

    void inDanhsach() {
        cout << "Danh Sach Sinh Vien\n";
        for (auto it = ds.begin(); it != ds.end(); it++) {
            cout << (*it) << endl;
        }
    }

    void timKiemsinhVien(int msv) {
        int l,r,mid;
        l = 0, r = ds.size() - 1;

        bool check = 0;
        int index;

        while (l <= r) {
            mid = l + (r - l) / 2;
            if (ds[mid].layMSV() == msv) {
                check = 1;
                index = mid;
                break;
            }
            if (msv > ds[mid].layMSV()) l = mid + 1;
            else r = mid - 1;
        }

        if (check) cout << ds[index] << endl;
        else cout << "Khong tim thay MSV: " << msv << endl;
    }
};


int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    quanLySinhVien a;
    
    for (int i = 0;i < 3;i++) {
        cout << "Nhap tt sv " << i << endl;
        a.themSinhvien();
    }

    a.inDanhsach();

    a.xoaSinhvien(001);

    a.inDanhsach();

    a.timKiemsinhVien(3);
    a.timKiemsinhVien(10);

    




    
    return 0;
}
