// #include <iostream>
// using namespace std;

// class Time
// {
//     int hours, minutes;

// public:
//     Time()
//     {
//         hours = 0;
//         minutes = 0;
//     }

//     Time(int h, int m)
//     {
//         hours = h;
//         minutes = m;
//     }

//     Time operator+(Time t)
//     {
//         Time temp;
//         int totalMinutes = minutes + t.minutes;
//         temp.hours = hours + t.hours + (totalMinutes / 60);
//         temp.minutes = totalMinutes % 60;

//         return temp;
//     }

//     Time operator>(Time t)
//     {
//         Time temp;

//         int totalHours1 = hours + minutes / 60;
//         int totalHours2 = t.hours + t.minutes / 60;
//         int totalMinutes1 = minutes % 60;
//         int totalMinutes2 = t.minutes % 60;

//         if (totalHours1 > totalHours2 || totalMinutes1 > totalMinutes2)
//         {
//             temp.hours = totalHours1;
//             temp.minutes = totalMinutes1;
//         }
//         else
//         {
//             temp.hours = totalHours2;
//             temp.minutes = totalMinutes2;
//         }
//         // int totalTime1 = hours + (minutes / 60);
//         // int totalTime2 = t.hours + (t.minutes / 60);

//         // if (totalTime1 > totalTime2)
//         // {
//         //     temp.hours = hours;
//         //     temp.minutes = minutes;
//         // }
//         // else if (totalTime1 == totalTime2)
//         // {

//         //     if (minutes > t.minutes)
//         //     {
//         //         temp.hours = hours;
//         //         temp.minutes = minutes;
//         //     }
//         //     else
//         //     {
//         //         temp.hours = t.hours;
//         //         temp.minutes = t.minutes;
//         //     }
//         // }
//         // else
//         // {
//         //     temp.hours = t.hours;
//         //     temp.minutes = t.minutes;
//         // }
//         return temp;
//     }

//     Time operator==(Time t)
//     {
//         Time temp;

//         int totalHours1 = hours + minutes / 60;
//         int totalHours2 = t.hours + t.minutes / 60;
//         int totalMinutes1 = minutes % 60;
//         int totalMinutes2 = t.minutes % 60;

//         if (totalHours1 == totalHours2 && totalMinutes1 == totalMinutes2)
//         {
//             cout << totalHours1 << ":" << totalMinutes1 << " and " << totalHours2 << ":" << totalMinutes2 << " are Equal" << endl;
//         }
//         else
//         {
//             cout << totalHours1 << ":" << totalMinutes1 << " and " << totalHours2 << ":" << totalMinutes2 << " are not Equal" << endl;
//         }

//         temp.hours = totalHours1;
//         temp.minutes = totalMinutes1;

//         return temp;
//     }

//     void display()
//     {
//         cout << hours << ":" << minutes << endl;
//     }
// };

// int main()
// {
//     Time t1(2, 70), t2(2, 80), t3;
//     t1.display();
//     t2.display();

//     cout << "1. Addition Operator" << endl;
//     t3 = t1 + t2;
//     t3.display();

//     cout << "2. Greater Operator" << endl;
//     t3 = t1 > t2;
//     t3.display();

//     cout << "3. Equal Operator" << endl;
//     t3 = t1 == t2;
//     // t3.display();

//     return 0;
// }

#include <iostream>
#include <iomanip>
using namespace std;

class Time
{
    int hours, minutes;

public:
    // Default constructor
    Time()
    {
        hours = 0;
        minutes = 0;
    }

    // Parameterized constructor
    Time(int h, int m)
    {
        int totalMinutes = h * 60 + m;
        hours = totalMinutes / 60;
        minutes = totalMinutes % 60;
    }

    // Overload + operator
    Time operator+(const Time &t)
    {
        return Time(hours + t.hours, minutes + t.minutes);
    }

    // Overload > operator
    bool operator>(const Time &t)
    {
        return (hours * 60 + minutes) >
               (t.hours * 60 + t.minutes);
    }

    // Overload == operator
    bool operator==(const Time &t)
    {
        return (hours * 60 + minutes) ==
               (t.hours * 60 + t.minutes);
    }

    // Overload insertion operator <<
    friend ostream &operator<<(ostream &out, const Time &t)
    {
        out << setfill('0') << setw(2) << t.hours
            << ":" << setw(2) << t.minutes;
        return out;
    }

    // Overload extraction operator >>
    friend istream &operator>>(istream &in, Time &t)
    {
        int h, m;
        in >> h >> m;

        if (in)
        {
            int totalMinutes = h * 60 + m;
            t.hours = totalMinutes / 60;
            t.minutes = totalMinutes % 60;
        }

        return in;
    }

    // Display function
    void display()
    {
        cout << *this << endl;
    }
};

int main()
{
    Time t1(2, 70), t2(2, 80), t3;

    cout << "Time 1: ";
    t1.display();

    cout << "Time 2: ";
    t2.display();

    cout << "\n1. Addition Operator (+)" << endl;
    t3 = t1 + t2;
    cout << "Total time: " << t3 << endl;

    cout << "\n2. Greater Than Operator (>)" << endl;

    if (t1 > t2)
        cout << "Time 1 is longer" << endl;
    else if (t2 > t1)
        cout << "Time 2 is longer" << endl;
    else
        cout << "Both times are equal" << endl;

    cout << "\n3. Equality Operator (==)" << endl;

    if (t1 == t2)
        cout << "Both times are equal" << endl;
    else
        cout << "Both times are not equal" << endl;

    return 0;
}