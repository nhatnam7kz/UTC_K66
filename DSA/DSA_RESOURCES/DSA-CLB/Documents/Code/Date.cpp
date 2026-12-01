#include<bits/stdc++.h>
using namespace std;
class Date {
private:
    int day;
    int month;
    int year;
public:
    Date (int dd = 1, int mm = 1, int yy = 1900) : day(dd), month(mm), year(yy) {}
    friend ostream& operator<<(ostream& outs, Date D) {
        outs << setw(2) << setfill('0') << right << D.day << '/';
        outs << setw(2) << setfill('0') << right << D.month << '/';
        outs << setw(4) << setfill('0') << right << D.year;
        return outs;
    }
    bool isLegal() {
        int m[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (year % 4 == 0) {
            if (year % 100 == 0) {
                if (year % 400 == 0) {
                    m[2] = 29;
                }
            } else {
                m[2] = 29;
            }
        }
        return year >= 0 && month > 0 && month < 13 && day > 0 && day <= m[month];
    }
    bool isLeapYear() {
        if (year % 4 == 0) {
            if (year % 100 == 0) {
                if (year % 400 == 0) {
                    return 1;
                }
            } else {
                return 1;
            }
        }
        return 0;
    }
    int Dis(Date B) {
        int m[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        Date A = *this;
        if (A.year > B.year) {
            Date temp = A;
            A = B;
            B = temp;
        } else if (A.year == B.year) {
            if (A.month > B.month) {
                Date temp = A;
                A = B;
                B = temp;
            } else if (A.month == B.month) {
                if (A.day > B.day) {
                    Date temp = A;
                    A = B;
                    B = temp;
                }
            }
        }
        int dA = 0;
        for (int i = 1; i < A.month; i++) {
            dA += m[i];
            if (Date(1, 1, A.year).isLeapYear() && i == 2) dA++;
        }
        dA += A.day;
        int dB = 0;
        for (int i = A.year; i < B.year; i++) {
            dB += 365;
            if (Date(1, 1, i).isLeapYear()) dB++;
        }
        for (int i = 1; i < B.month; i++) {
            dB += m[i];
            if (Date(1, 1, B.year).isLeapYear() && i == 2) dB++;
        }
        dB += B.day;
        return dB - dA;
    }
    void add(int y = 0, int m = 0, int d = 0) {   
        int M[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        assert(d >= 0 && d <= 30);
        assert(m >= 0 && m <= 12);
        year += y;
        if (month + m > 12) {
            year++;
            month = (month + m) % 12;
        } else month += m;
        if (day + d > M[month]) {
            day = (day + d) % M[month];
            if (month == 12) {
                month = 1;
                year++;
            } else month++;
            if (month == 2) {
                if (Date(1, 1, year).isLeapYear()) M[2] = 29;
                if (day > M[month]) {
                    day = day % M[month];
                    month++;
                }
            }
        } else day += d;
    }
};
main() {
    Date D(1, 2, 2010), D2(2, 4, 2010);
    if (D.isLegal()) cout << D << ' ' << D2;
    D.add(4, 0, 30);
    cout << endl << D;
}