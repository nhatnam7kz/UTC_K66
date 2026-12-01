#include<iostream>
#include<iomanip>
using namespace std;
class Time {
private:
    int hour;
    int minute;
    int second;
public:
    Time(int h = 0, int m = 0, int s = 0) : hour(h), minute(m), second(s) {}
    bool isLegal() {
        return hour >= 0 && hour < 24 && minute >= 0 && minute < 60 && second >= 0 && second < 60;
    }
    friend ostream& operator<<(ostream& outs, Time t) {
        outs << setw(2) << setfill('0') << right << t.hour << ':';
        outs << setw(2) << setfill('0') << right << t.minute << ':';
        outs << setw(2) << setfill('0') << right << t.second;
        return outs;
    }
    Time operator+(Time B) {
        Time T;
        T.second = (B.second + second) % 60;
        T.minute = (B.minute + minute + (B.second + second) / 60) % 60;
        T.hour = (B.hour + hour + (B.minute + minute + (B.second + second) / 60) / 60) % 60;
        return T;
    }
};
main() {
    Time t(1, 9, 8);
    if (t.isLegal()) cout << t << endl;
    Time t2(2, 54, 59);
    cout << t + t2;
}