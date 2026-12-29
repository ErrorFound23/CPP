#include <iostream>
#include <conio.h>
using namespace std;

class Matrix
{
    int a;

public:
    Matrix(int x)
    {
        a = x;
    }

    
    void operator<<(ostream &out)
    {
        out << a;
    }
};

int main()
{
    // clrscr();

    Matrix m1(100);

    m1 << cout;

    // getch();
    return 0;
}