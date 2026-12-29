#include <iostream>
#include <conio.h>
using namespace std;
class Demo
{
public:
    int normalFunction(int a)
    {
        return a * a;
    }

    inline int inlineFunction(int n)
    {
        return n * n;
    }
};
int main()
{
    // clrscr();
    Demo d;
    cout << "Normal Function:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        cout << d.normalFunction(i) << endl;
    }

    cout << "\nInline Function:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        cout << d.inlineFunction(i) << endl;
    }
    // getch();
    return 0;
}