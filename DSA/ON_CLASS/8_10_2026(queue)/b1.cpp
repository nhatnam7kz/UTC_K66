#include <bits/stdc++.h>
#include <queue>

using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    queue<int> q;

    int choice;
    while (true) {
        
 
        cout << "\n--- QUAN LY HANG DOI NGAN HANG ---\n";
        cout << "1. Them khach hang vao cuoi hang\n";
        cout << "2. Phuc vu khach hang (roi hang)\n";
        cout << "3. In thong tin khach dau hang\n";
        cout << "4. In so luong khach dang cho\n";
        cout << "0. Thoat\n";

        cout << "Nhap lua chon: ";
        cin >> choice;
        

        switch (choice) {
            case 1: {
                int id;
                cout << "Nhap id khach hang: ";
                cin >> id;
                q.push(id);
                cout << "Them khach hang thanh cong\n";
                break;
            }

            case 2: {
                if (q.empty()) {
                    cout << "Khong co khach hang trong hang doi\n";
                } else {
                    cout << "Khach hang id: " << q.front() << "da roi hang doi\n";
                    q.pop();
                }
                break;
            }

            case 3: {
                if (q.empty()) {
                    cout << "Khong co khach hang trong hang doi\n";
                } else {
                    cout << "Khach hang o hang dau: " << q.front() << endl;
                }
                break;
            }

            case 4: {
                if (q.empty()) cout << "So luong khach hang dang cho: 0\n";
                else cout << "So luong khach hang dang cho: " << q.size() << endl;
                break;

            }

            default:
            cout << "Khong hop le";
        }

        if (choice == 0) break;
    }


    
    return 0;
}
