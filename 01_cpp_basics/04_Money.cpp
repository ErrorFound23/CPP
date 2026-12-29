#include <iostream>
using namespace std;

class Money
{
    int rupee;
    int paise;

public:
    Money()
    {
        rupee = 0;
        paise = 0;
    }

    Money(int r, int p)
    {
        rupee = r;
        paise = p;
    }

    Money operator+(Money m)
    {
        Money temp;
        if (paise + m.paise >= 100)
        {
            int convertToRupee = paise + m.paise;
            temp.rupee = rupee + m.rupee + (convertToRupee / 100);
            temp.paise = convertToRupee % 100;
        }
        else
        {

            temp.rupee = rupee + m.rupee;
            temp.paise = paise + m.paise;
        }
        return temp;
    }

    void display()
    {
        cout << rupee << " rupee " << paise << " paise" << endl;
    }
};

int main()
{
    Money m1(150, 50), m2(50, 750), m3;
    m1.display();
    m2.display();
    m3 = m1.operator+(m2);
    m3.display();

    return 0;
}