#include <iostream>
using namespace std;

class Time
{
    int hours, minutes;

public:
    Time()
    {
        hours = 0;
        minutes = 0;
    }

    Time(int h, int m)
    {
        hours = h;
        minutes = m;
    }

    Time operator+(Time t)
    {
        Time temp;
        int totalMinutes = minutes + t.minutes;
        temp.hours = hours + t.hours + (totalMinutes / 60);
        temp.minutes = totalMinutes % 60;

        return temp;
    }

    void display()
    {
        cout << hours << " hours " << minutes << " minutes" << endl;
    }
};

int main()
{
    Time t1(2, 45), t2(1, 30), t3;
    t1.display();
    t2.display();
    t3 = t1 + t2;
    t3.display();

    return 0;
}