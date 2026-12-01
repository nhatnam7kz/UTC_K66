#include "iostream"
using namespace std;

template <class T>
class node {
    public:
    T elem;
    node <T> *prev;
    node <T> *next;

    node <T> (T elem, node <T> *prev = NULL, node <T> *next = NULL) {
        this->elem = elem;
        this->prev = prev;
        this->next = next;
    }
};

template <class T>
class dlist {
    private:
    node <T> *head;
    node <T> *trail;
    int n = 0;

    public:
    dlist () {
        head = trail = nullptr;
        n = 0;
    }
    bool isEmpty() {
        return (n==0);
    }

    int size() {
        return n;
    }

    T& front() {return head->elem;}
    T& back() {return trail->elem;}

    /*
    í tưởng:
    B1: Tạo ra 1 node mới trong đó thuộc tính next chỏ tới head hiện tại
    B2: Kiểm tra đk n == 0
        - Nếu = thì head và trail cùng trỏ tới p
        - Nếu != thì chỏ prev của head hiện tại vào p rồi cập nhất head mới
    B3: n++
    */
    void push_front(T x) {
        node <T> *p =new node <T> (x,NULL,head);
        if (n == 0) {
            head = p;
            trail = head;
        } else {
            head->prev = p;
            head = p;
        }
        n++;
    }

    /*
    í tưởng:
    B1: Nếu n = 0 thì dùng luôn push_front
    B2: Tạo một node mới trong đó prev node đó trỏ tới trail hiện tại và next tới null
    B3: Gán trail->next hiện tới với p và cập nhật trail mới
    */
    void push_back(T x) {
        if (n==0) {
            push_front(x);
            return;
        }

        node <T> *p = new node <T> (x,trail,NULL);
        trail->next = p;
        trail = p;
        n++;
    }

    /*
    í tưởng:
    B1: Nếu n = 0 thì return
    B2: Gán tạm 1 node vào head hiện tại để lát delete
    B3: Kiểm tra điều kiện n==1
        - Nếu đúng: head và trail cùng gán = null
        - Nếu sai (n>1) cập nhật head mới và cho head->prev = null
    */
    void pop_front() {
        if (n==0) return;
        node <T> *temp = head;

        if (n==1) {
            head = trail = nullptr;
        } else {
            head=head->next;
            head->prev = nullptr;
        }

        delete temp;
        n--;
    }

    /*
    í tưởng:
    B1: nếu n<=1 thì dùng lại pop_front
    B2: tạo 1 node tạm để lưu lại trail
    B3: Cập nhật trail mới = trail->prev
    B4: Cho trail->next = NULL
    B5: n--
    */
    void pop_back() {
        if (n<=1) {
            pop_front();
            return;
        }
        node <T> *temp = trail;
        trail = trail->prev;
        trail->next = NULL;
        delete temp;
        n--;
    }

    /*
    í tưởng:
    B1: Nếu n=0 return
    B2: Kiểm tra xem node đầu có đúng là giá trị cần xóa luôn k
    B3: Tạo 1 node tạm bắt đầu từ head chạy tuần tự đền hết list
    B4: Nếu gặp 1 node giá trị = x
        - Kiểm tra xem có phải là node cuối cùng không
            nếu là node cuối cùng thì dùng pop_front
        - Nếu là node ở giữa thì cần nối 2 node trái phải lại với nhau qua node cần xóa
            dùng temp->prev->next để truy cập vào next của node bên trái
            dùng temp->next->prev để truy cập vào prev của node bên phải
        - Xóa node temp
        n--
    */
    void erase (T x) {
        if (n==0) return;
        
        if (head->elem == x) {
            pop_front();
            return;
        }

        node<T> *temp = head;
        while (temp != NULL) {
            if (temp->elem == x) {
                if (temp == trail) {
                    pop_back();
                    return;
                }
                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;
                
                delete temp;
                n--;
                break;
            } else {
                temp = temp->next;
            }
        }
    }

    void eraseFull(T x) {
        if (n==0) return;

        while (head != NULL && head->elem == x) {
            pop_front();
        }

        if (head== NULL) return;

        node<T> *temp = head;
        while (temp != NULL) {
            if (temp->elem == x) {
                if (temp == trail) {
                    pop_back();
                    break;
                }

                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;

                node<T> *t = temp;
                temp = temp->next;
                delete t;
                n--;
            } else {
                temp = temp->next;
            }
        }
    }

    void insert_after (T x, node <T> *p) {
        if (p == nullptr) return;
        if (p == trail) {
            push_back(x);
            return;
        }
        node <T> * temp = new node <T> (x,p,p->next);
        p->next->prev = temp;
        p->next = temp;
        n++;
    }

    void insert_before (T x, node <T> *p) {
        if (p==nullptr) return;
        if (p == head) {
            push_front(x);
            return;
        }

        node <T> *temp = new node <T> (x,p->prev,p);
        p->prev->next = temp;
        p->prev = temp;
        n++;
    }




};