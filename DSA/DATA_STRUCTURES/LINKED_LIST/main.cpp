#include <iostream>
#include "single_list.h"

using namespace std;

int main() {

    slist<int> s;

    int choice;

    do {
        cout << "\n========== SList MENU ==========\n";
        cout << "1. Push front\n";
        cout << "2. Push back\n";
        cout << "3. Pop front\n";
        cout << "4. Pop back\n";
        cout << "5. Erase\n";
        cout << "6. Erase full\n";
        cout << "7. Insert after\n";
        cout << "8. Insert before\n";
        cout << "9. Replace\n";
        cout << "10. Front\n";
        cout << "11. Back\n";
        cout << "12. Size\n";
        cout << "13. Is empty\n";
        cout << "14. Display\n";
        cout << "0. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            int x;
            cout << "Nhap x: ";
            cin >> x;

            s.push_front(x);
            break;
        }

        case 2: {
            int x;
            cout << "Nhap x: ";
            cin >> x;

            s.push_back(x);
            break;
        }

        case 3:
            s.pop_front();
            break;

        case 4:
            s.pop_back();
            break;

        case 5: {
            int x;
            cout << "Nhap gia tri can xoa: ";
            cin >> x;

            s.erase(x);
            break;
        }

        case 6: {
            int x;
            cout << "Nhap gia tri can xoa tat ca: ";
            cin >> x;

            s.eraseFull(x);
            break;
        }

        case 7: {
            int pos, x;

            cout << "Nhap vi tri node p: ";
            cin >> pos;

            cout << "Nhap x: ";
            cin >> x;

            node<int>* p = s.getNode(pos);

            if (p != NULL)
                s.insert_after(x, p);
            else
                cout << "Vi tri khong hop le!\n";

            break;
        }

        case 8: {
            int pos, x;

            cout << "Nhap vi tri node p: ";
            cin >> pos;

            cout << "Nhap x: ";
            cin >> x;

            node<int>* p = s.getNode(pos);

            if (p != NULL)
                s.insert_before(x, p);
            else
                cout << "Vi tri khong hop le!\n";

            break;
        }

        case 9: {
            int pos, x;

            cout << "Nhap vi tri node p: ";
            cin >> pos;

            cout << "Nhap gia tri moi: ";
            cin >> x;

            node<int>* p = s.getNode(pos);

            if (p != NULL)
                s.replace(x, p);
            else
                cout << "Vi tri khong hop le!\n";

            break;
        }

        case 10:
            if (!s.isEmpty())
                cout << "Front = " << s.front() << endl;
            else
                cout << "List rong!\n";
            break;

        case 11:
            if (!s.isEmpty())
                cout << "Back = " << s.back() << endl;
            else
                cout << "List rong!\n";
            break;

        case 12:
            cout << "Size = " << s.size() << endl;
            break;

        case 13:
            if (s.isEmpty())
                cout << "List rong!\n";
            else
                cout << "List khong rong!\n";
            break;

        case 14:
            cout << "SList: ";
            s.display();
            break;

        case 0:
            cout << "Thoat!\n";
            break;

        default:
            cout << "Lua chon khong hop le!\n";
        }

    } while (choice != 0);

    return 0;
}