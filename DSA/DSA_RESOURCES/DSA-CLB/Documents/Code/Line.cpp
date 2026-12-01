#include<iostream>
#include<cmath>
using namespace std;
class Point;
class SegmentLine;

class Point {
public:
    Point(int x, int y) : x_axis(x), y_axis(y) {}
    Point() : Point(0, 0) {}
    friend ostream& operator<<(ostream& outs, Point A) {
        outs << "(" << A.x_axis << ", " << A.y_axis << ")";
        return outs;
    }
    double DistanceFrom(Point B) {
        return sqrt((B.x_axis - x_axis) * (B.x_axis - x_axis) + (B.y_axis - y_axis) * (B.y_axis - y_axis));
    }
    bool isInSegmentLine(SegmentLine L);
private:
    double x_axis;
    double y_axis;
};
class SegmentLine {
private:
    Point start_point;
    Point end_point;
    friend class Point;
public:
    SegmentLine() {}
    SegmentLine(Point A, Point B) : start_point(A), end_point(B) {}
    double length() {return start_point.DistanceFrom(end_point);}
    friend ostream& operator<<(ostream& outs, SegmentLine L) {
        outs << "start_point" << L.start_point << ", " << "end_point" << L.end_point;
        return outs;
    }
};
bool Point::isInSegmentLine(SegmentLine L) {
    return (this->DistanceFrom(L.start_point) + this->DistanceFrom(L.end_point) == L.length());
}
main() {
    Point A(1, 0), B(2, 0); SegmentLine L(A, B); cout << L.length() << endl;
    Point C(1.5, 0);
    cout << C.isInSegmentLine(L) << endl;
    cout << L;
}