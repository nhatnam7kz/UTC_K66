#include <bits/stdc++.h>
using namespace std;

class phanSo {
    private:
    int tu;
    int mau;

    public:
    phanSo(int tu = 0, int mau = 1) {
        this->tu = tu;
        this->mau = mau;
    }

    void chuanHoa() {
        int ucln = gcd(tu, mau);
        tu = tu/ucln;
        mau = mau/ucln;
    }

    phanSo operator+ (phanSo& other) {
        phanSo p;
        p.tu = this->tu * other.mau + other.tu * this->mau;
        p.mau = this->mau * other.mau;
        p.chuanHoa();

        return p;
    }

    friend istream& operator>>(istream& cin, phanSo& p) {
        cin >> p.tu >> p.mau;
        p.chuanHoa();
        return  cin;
    }

    friend ostream& operator<< (ostream& cout, const phanSo p) {
        cout << p.tu << "/" << p.mau;
        return cout;
    }
};



int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    phanSo a(5,3);

    phanSo b;
    cin >> b;

    phanSo c = a + b;
    cout << c;



    
    return 0;
}
