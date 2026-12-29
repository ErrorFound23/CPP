#include<iostream.h>
#include<iomanip.h>
#include<conio.h>
//using namespace std;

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
    int operator>(const Time &t)
    {
	return (hours * 60 + minutes) >
	       (t.hours * 60 + t.minutes);
    }

    // Overload == operator
    int operator==(const Time &t)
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
    clrscr();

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

    getch();
    return 0;
}