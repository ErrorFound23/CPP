
#include <iostream>
using namespace std;

// Rule: Base class constructors are called in the order in which the base classes are declared in the derived class, not the order in which they appear in the constructor body.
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

class Y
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

class Z : public Y, public X // Order of Inheritance
{
    int p5;

public:
    int p6;
    Z() {}
    Z(int a, int b, int c, int d) : X(a), Y(b) // There first y(b) inherited
    {
        p5 = c;
        p6 = d;
    }
};

int main()
{
    X x1, x2(2, 3);
    Y y1, y2(6, 7);
    Z z1, z3(2, 3, 4, 5);
    return 0;
}