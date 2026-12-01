#include<iostream>
#include<cmath>
using namespace std;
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
private:
    double x_axis;
    double y_axis;
};
main() {
    Point A(1, 0); Point B(2, 0);
    cout << A.DistanceFrom(B) << endl;
    cout << A << ' ' << B;
}