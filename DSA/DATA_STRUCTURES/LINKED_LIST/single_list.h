#include "iostream"
using namespace std;
template <class T>

class node {
    public:
    T elem;
    node <T>*next;

    node <T> (T data, node<T> *next = nullptr) {
        elem = data;
        this->next = next;
    }
};

template <class T>
class slist {
    private:
    node <T> *head;
    node <T> *trail;
    int n;

    public:
    slist () {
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
    B1: cấp phát động môn node p mới trong đó thuộc tính next của node đó sẽ trỏ tới
    node mà head đang đứng hiện tại
    B2: Cập nhật lại head mới ( chính là node vừa cấp phát động )
    B3: Nếu list chưa có phần tử nào thì trail = head
    B4: cập nhật n
    */
    void push_front(T x) {
        node <T> *p = new node <T> (x,head);

        head = p;
        
        if (n == 0) {
            trail = head;
        }

        n++;
    }

    /*
    í tưởng:
    B1: Nếu n==0 thì dùng luôn push_front
    B2: Cấp phát động 1 node mới trong đó next sẽ trỏ tới NULL
        vì node cuối cùng luôn trỏ tới NULL
    B3: Lấy trail->next hiện tại trỏ tới node p vừa mới cấp phát động
    B4: Cập nhật trail mới
    */
    void push_back(T x) {
        if (n == 0) {
            push_front(x);
            return;
        }

        node <T> *p = new node <T> (x);

        trail->next = p;
        trail = trail->next;
        n++;
    }

    /*
    í tưởng:
    B1: Kiểm tra list có rỗng ko nếu có thì return
    B2: Tạo 1 node tạm trỏ tới head
    B3: Cho head mới = head->next cũ
    B4: Nếu n=1 thì cập nhật trail = head
    B5: Delete node tạm kia
    B6: Cập nhật size mới
    */
    void pop_front() {
        if (n == 0) return;
        node <T> *temp =head;
        head = head->next;
        if (n==1) {
            trail = head;
        }

        delete temp;

        n--;
    }

    /*
    í tưởng:
    B1: Nếu mà n <= 1 thì dùng luôn pop_front()
    B2: Tạo 2 node tạm mới là pre và cur
        pre trỏ tới head
        cur trỏ tới head->next
        => pre sẽ đi ngay sau cur để khi cur tìm được trail thì dừng
    B3: Khi vòng lặp dừng tức là cur đang ở trail còn pre đang ở node trước cur
    B4: Cập nhật trail mới là node pre, cho trail->next = NULL
    B5: delete cur
    B6: Cập nhật n
    */
    void pop_back() {
        if (n<=1) {
            pop_front();
            return;
        }

        node <T> *pre, *cur;
        pre = head;
        cur = head->next;

        while (cur != trail) {
            pre = cur;
            cur = cur->next;
        }

        trail = pre;
        trail->next = nullptr;

        delete cur;
        n--;
    }

    /*
    í tưởng:
    B1: Kiểm tra luôn xem giá trị của head có = x ko nếu = thì
        dùng luôn pop_front()
    B2: Tạo 2 node tạm mới là pre và cur
        pre trỏ tới head
        cur trỏ tới head->next
    B3: - pre sẽ đi đến khi gặp null tức là hết list
        - Trong lúc đi nếu như gặp phần tử đầu tiên có giá trị là x thì:
        - Gán pre->next (node đứng trước node bị xóa) = cur->next(node đứng sau node bị xóa)
        - Kiểm tra thêm xem node bị xóa có fai là trail không? Nếu là trail thì upd trail
        - delete và n--
    */
    void erase (T x) {
        if (n==0) return;
        if (head->elem == x) {
            pop_front();
            return;
        }

        node <T> *pre, *cur;
        pre = head;
        cur = head->next;

        while (cur != nullptr) {
            if (cur->elem == x) {
                pre->next = cur->next;

                if (cur == trail) {
                    trail = pre;
                    trail->next = nullptr;
                }

                delete cur;
                n--;
                break;
            } else {
                pre = cur;
                cur = cur->next;
            }
        }
    }

    /*
    í tưởng:
    B1: Kiểm tra xem nếu list rỗng thì return
    B2: Xử lí case nếu 1 loạt các node đầu tiên đều = x
        - Kiểm tra nếu head != NULL và giá trị của head = x thì lặp liên tiếp pop front
        - Sau đó kiểm tra xem list rỗng không lần nữa 
    B3: Nếu chưa rỗng thì lại tiếp tục dùng phương pre và cur trên nma lần này sẽ không break giữa chừng nữa
        và sử dụng thêm 1 biến temp để delete cái cur đi
    */
    void eraseFull(T x) {
        if (n==0) return;
        
        while (head != nullptr && head->elem == x) {
            pop_front();
        }

        if (head == nullptr) return;

        node <T> *pre, *cur;
        pre = head;
        cur = head->next;

        while (cur != nullptr) {
            if (cur->elem == x) {
                pre->next = cur->next;
                
                if (cur == trail) {
                    trail = pre;
                    trail->next = nullptr;
                }

                node <T> *temp = cur;
                cur = cur->next;
                delete temp;
                n--;
            } else {
                pre = cur;
                cur = cur->next;
            }
        }
    }

    /*
    í tưởng:
    B1: Kiểm tra xem cái p có rỗng k
    B2: Cấp phatts động 1 node mới trong đó thuộc tính next của node đó trỏ tới node đứng ngay sau p hiện tại
    B3: Trỏ p->next tới node vừa tạo
    B4: Kiểm tra xem ban đầu cái p có fai trail ko nếu là trail thì phải update trail mới là node vừa cấp phát
    B5: n++
    */
    void insert_after(T x, node <T> *p) {
        if (p == nullptr) return;
        node <T> *temp = new node <T> (x,p->next);
        p->next = temp;
        if (trail == p) trail = temp;
        n++;
    }
    /*
    í tưởng:
    B1: Kiểm tra xem p có fai null ko
    B2: Kiểm tra xme nếu p là head thì dùng luôn push_front
    B3: Dùng pre = head và pre->next = p để tìm node đứng trước p hiện hiện
    B4: Khi đã tìm được thì tạo 1 node mới trong đó thuộc tính next sẽ trỏ tới p
    B5: Update node pre = node mới vừa tạo
    */

    void insert_before(T x, node <T> *p) {
        if (p == nullptr) return;
        if (p == head) {
            push_front(x);
            return;
        }
        node <T> *pre = head;
        while (pre!= nullptr && pre->next != p) {
            pre = pre->next;
        } 

        if (pre == nullptr) return; // co the bo qua

        node <T> *temp = new node <T> (x, p);
        pre->next = temp;
        n++;
    }

    void replace (T x, node <T> *p) {
        if (p == nullptr) return;
        p->elem = x;
    }

    void display() {
        node <T> *temp = head;
        while (temp != nullptr) {
            cout << temp->elem << " ";
            temp=temp->next;
        }
    }

    node<T>* getNode(int pos) {
        if (pos < 0 || pos >= n) {
            return nullptr;
        }

        node<T>* cur = head;
        for (int i = 0; i < pos; i++) {
            cur = cur->next;
        }

        return cur;
    }

    ~slist() {
    while (!isEmpty()) {
        pop_front();
    }
}
};