#include <bits/stdc++.h>
#include <list>
using namespace std;

class student {
    private:
    string ID;
    string birth;
    string name;
    string gender;
    string hometown;
    double avg;

    public:
    student(string ID, string birth, string name, string gender, string hometown, double avg) {
        this->ID = ID;
        this->birth = birth;
        this->name = name;
        this->gender = gender;
        this->hometown = hometown;
        this->avg = avg;
    }

    student() {
        this->avg = 0;
    }

    void nhap() {
        cout <<"Nhap msv: "; cin>>this->ID;
        cout <<"Nhap ngay sinh: "; cin>>this->birth;
        cin.ignore();
        cout << "Nhap ten: "; getline(cin, this->name);
        cout<< "Nhap gioi tinh: "; cin>>this->gender;
        cin.ignore();
        cout << "Nhap que quan: "; getline(cin,this->hometown);
        cout << "Nhap diem trung binh: "; cin >> this->avg;
        cout << endl;
    }

    void pushbackN (int n, list <student> &lk) {
        for (int i = 0; i < n; i++) {
            student s;
            s.nhap();
            lk.push_back(s);
        }
    }

    void insertN (int n, list <student> &lk) {
        for (int i = 0; i < n;i++) {
            int index;
            cout << "Nhap vi tri can chen: "; cin >> index;
            auto it = lk.begin();
            student s;
            s.nhap();
            advance(it,index);
            lk.insert(it, s);
        }
    }

    void eraseN (int index, list <student> &lk) {
        auto it = lk.begin();
        student s;
        advance(it, index);
        lk.erase(it);
    }

    void replaceN (int index, list <student> &lk) {
        auto it = lk.begin();
        advance(it, index);
        student s;
        s.nhap();
        (*it) = s;
    }

    void printStudentabove8 (list <student> &lk) {
        for (auto it = lk.begin(); it!= lk.end(); it++) {
            if ((*it).avg >= 8) {
                cout << "Ho va ten: " << (*it).name << endl;
                cout << "Ma sinh vien: " << (*it).ID << endl;
                cout << "Ngay sinh: " << (*it).birth << endl;
                cout << "Gioi tinh: " << (*it).gender << endl;
                cout << "Que quan " << (*it).hometown << endl;
                cout << "Diem TB: " << (*it).avg << endl << endl;
            }
        }
    }
};

int main() {
    list<student> lk;

    student s;

    int choice;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. Them sinh vien\n";
        cout << "2. Chen sinh vien\n";
        cout << "3. Xoa sinh vien\n";
        cout << "4. Thay the sinh vien\n";
        cout << "5. In sinh vien diem >= 8\n";
        cout << "0. Thoat\n";
        cout << "===========================\n";

        cout << "Nhap lua chon: ";
        cin >> choice;

        switch (choice) {

            case 1: {
                int n;

                cout << "Nhap so sinh vien: ";
                cin >> n;

                s.pushbackN(n, lk);

                break;
            }

            case 2: {
                int n;

                cout << "Nhap so sinh vien can chen: ";
                cin >> n;

                s.insertN(n, lk);

                break;
            }

            case 3: {
                int index;

                cout << "Nhap vi tri can xoa: ";
                cin >> index;

                s.eraseN(index, lk);

                break;
            }

            case 4: {
                int index;

                cout << "Nhap vi tri can thay the: ";
                cin >> index;

                s.replaceN(index, lk);

                break;
            }

            case 5: {
                s.printStudentabove8(lk);

                break;
            }

            case 0:
                cout << "Thoat chuong trinh.\n";
                break;

            default:
                cout << "Lua chon khong hop le!\n";
        }

    } while (choice != 0);

    return 0;
}
