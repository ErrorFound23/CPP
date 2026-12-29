
#include <iostream>
using namespace std;

// Rule: Constructors are called from the topmost base class to the last derived class.
// If  derived class not specify which constructor of base call then derived object call default constructor of base class;
class X
{
    int p1;

public:
    int p2;

    X()
    {
    }
    X(int a, int b)
    {
        p1 = a;
        p2 = b;
    }
    X(int a)
    {
        p2 = a;
    }
};

class Y : public X
{
    int p3;

public:
    int p4;
    Y() {}
    Y(int a, int b)
    {
        p3 = a;
        p4 = b;
    }

    Y(int a)
    {
        p4 = a;
    }
};

class Z : public Y
{
    int p5;

public:
    int p6;
    Z() {}
    Z(int a, int b, int c) : Y(a)
    {
        p5 = b;
        p6 = c;
    }
};

int main()
{
    X x1, x2(2, 3);
    Y y1, y2(6, 7);
    Z z1, z3(2, 3, 4);
    return 0;
}