#include <iostream>
// #include<conio.h>
using namespace std;

class Vehicle
{

public:
    virtual void wheel()
    {
        cout << "This is vehicle class." << endl;
    }
};

class Car : public Vehicle
{

public:
    void wheel()
    {
        cout << "This is car class." << endl;
    }
};

int main()
{
    // clrscr();
    Vehicle* v1;
    Car c1;
    v1 = &c1;
    v1->wheel();
    c1.wheel();

    // getch();
    return 0;
}