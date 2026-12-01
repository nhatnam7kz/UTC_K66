#include <bits/stdc++.h>
#include <vector>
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

    void pushbackN (int n, vector<student> &v) {
        for (int i = 0; i < n;i++) {
            student s;
            s.nhap();
            v.push_back(s);
        }
    }

    void insertN (int n, vector<student> &v) {
        for (int i = 0; i < n;i++) {
            int position;
            cout << "Nhap vi tri can chen: "; cin >> position;
            student s;
            s.nhap();
            v.insert(v.begin()+position,s);
        }
    }

    void erase_pos (int position, vector <student> &v) {
        v.erase(v.begin() + position);
    }

    void replace_pos (int position, vector <student> &v) {
        student s;
        cout << "Nhap de thay the sinh vien\n";
        s.nhap();
        v[position] = s;
    }

    void printStudentavgAbove8 (vector <student> &v) {
        cout << "Nhung sinh vien tren 8.0\n";
        for (auto it = v.begin(); it != v.end(); it++) {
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

    void printAllStudent(vector <student> &v) {
        cout << "Tat ca hoc sinh\n";
        for (auto it = v.begin(); it != v.end(); it++) {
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
    vector<student> v;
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
                s.pushbackN(n, v);
                break;
            }

            case 2: {
                int n;
                cout << "Nhap so sinh vien can chen: ";
                cin >> n;
                s.insertN(n, v);
                break;
            }

            case 3: {
                int position;
                cout << "Nhap vi tri can xoa: ";
                cin >> position;
                s.erase_pos(position, v);
                break;
            }

            case 4: {
                int position;
                cout << "Nhap vi tri can thay the: ";
                cin >> position;
                s.replace_pos(position, v);
                break;
            }

            case 5:
                s.printStudentavgAbove8(v);
                break;

            case 0:
                cout << "Thoat chuong trinh.\n";
                break;

            default:
                cout << "Lua chon khong hop le!\n";
        }

    } while (choice != 0);

    return 0;
}