#include <iostream>

using namespace std;

class Point{
private:
    int x, y;
public:
    Point(): x(0), y(0) {};
    Point(int a, int b) {
        x = a;
        y = b;
    }
    void print() {
        cout << "(" << x << ", " << y << ")" << endl;
    }
    void operator++() {
        x++;
        y++;
    }

    Point operator+ (const Point &B) const {
        return Point(x + B.x, y + B.y);
    }

    bool operator < (const Point &B) const {
        return (x*x + y*y) < (B.x*B.x + B.y*B.y);
    }

    void operator+= (const Point &B) {
        x += B.x;
        y += B.y;
    }
};
int main()
{
    Point A(2, 3), B(9, 6);
    Point C = A + B;
    C.print();
    cout << (B < A) << endl;
    A += A;
    A.print();
    return 0;
}
