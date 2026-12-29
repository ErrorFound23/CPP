/*
#include <iostream>
#include <conio.h>
using namespace std;

class Date
{
    int month, day, year;

    int totalDays() const
    {
        return (year - 1) * 360 + (month - 1) * 30 + day;
    }

    void setDate(int total)
    {
        year = (total - 1) / 360 + 1;
        total = (total - 1) % 360;

        month = total / 30 + 1;
        day = total % 30 + 1;
    }

public:
    Date()
    {
        day = 1;
        month = 1;
        year = 1;
    }
    Date(int d, int m, int y)
    {
        day = d;
        month = m;
        year = y;
    }

    Date operator+(int n) const
    {
        Date temp;
        temp.setDate(totalDays() + n);
        return temp;
    }

    Date operator-(int n) const
    {
        Date temp;
        temp.setDate(totalDays() - n);
        return temp;
    }

    Date &operator=(const Date &d)
    {
        month = d.month;
        day = d.day;
        year = d.year;

        return *this;
    }

    int operator<(const Date &d) const
    {
        if (totalDays() < d.totalDays())
            return 1;
        else
            return 0;
    }

    int operator<=(const Date &d) const
    {
        if (totalDays() <= d.totalDays())
            return 1;
        else
            return 0;
    }

    int operator>(const Date &d) const
    {
        if (totalDays() > d.totalDays())
            return 1;
        else
            return 0;
    }

    int operator>=(const Date &d) const
    {
        if (totalDays() >= d.totalDays())
            return 1;
        else
            return 0;
    }

    Date &operator++()
    {
        setDate(totalDays() + 1);
        return *this;
    }

    Date operator++(int)
    {
        Date temp = *this;
        setDate(totalDays() + 1);
        return temp;
    }

    Date &operator--()
    {
        setDate(totalDays() - 1);
        return *this;
    }

    Date operator--(int)
    {
        Date temp = *this;
        setDate(totalDays() - 1);
        return temp;
    }

    friend ostream &operator<<(ostream &out, const Date &d)
    {
        out << d.day << "/" << d.month << "/" << d.year;
        return out;
    }
};

int main()
{
    // clrscr();
    Date d1(15, 3, 2025);
    Date d2(20, 5, 2025);

    cout << "Original Date: " << d1 << endl;

    cout << "After Addition: " << d1 + 20 << endl;

    cout << "After Subtraction: " << d1 - 20 << endl;

    Date a, b, c, d;
    a = b = c = d = d1;

    cout << "\nAssignment: " << a << endl;

    if (d1 < d2)
        cout << "\nD1 is smaller than D2" << endl;

    if (d1 <= d2)
        cout << "D1 is smaller than or equal to D2" << endl;

    if (d2 > d1)
        cout << "D2 is greater than D1" << endl;

    if (d2 >= d1)
        cout << "D2 is greater than or equal to D1" << endl;

    cout << "\nPrefix Increment: " << ++d1 << endl;

    cout << "Postfix Increment: " << d1++ << endl;
    cout << "After Postfix: " << d1 << endl;

    cout << "\nPrefix Decrement: " << --d1 << endl;

    cout << "Postfix Decrement: " << d1-- << endl;
    cout << "After Postfix: " << d1 << endl;

    // getch();
    return 0;
}
*/


#include <iostream>
#include <conio.h>
using namespace std;

class Date
{
    int month, day, year;

    int totalDays() const
    {
	return (year - 1) * 360 + (month - 1) * 30 + day;
    }

    void setDate(int total)
    {
	year = (total - 1) / 360 + 1;
	total = (total - 1) % 360;

	month = total / 30 + 1;
	day = total % 30 + 1;
    }

public:
    Date()
    {
	day = 1;
	month = 1;
	year = 1;
    }
    Date(int d, int m, int y)
    {
	day = d;
	month = m;
	year = y;
    }

    Date operator+(int n) const
    {
	Date temp;
	temp.setDate(totalDays() + n);
	return temp;
    }

    Date operator-(int n) const
    {
	Date temp;
	temp.setDate(totalDays() - n);
	return temp;
    }

    Date &operator=(const Date &d)
    {
	month = d.month;
	day = d.day;
	year = d.year;

	return *this;
    }

    int operator<(const Date &d) const
    {
	if(totalDays() < d.totalDays())
	  return 1;
	else
	  return 0;
    }

    int operator<=(const Date &d) const
    {
	if (totalDays() <= d.totalDays())
	  return 1;
	else
	  return 0;
    }

    int operator>(const Date &d) const
    {
	if (totalDays() > d.totalDays())
	  return 1;
	else
	  return 0;
    }

    int operator>=(const Date &d) const
    {
	if(totalDays() >= d.totalDays())
	  return 1;
	else
	  return 0;
    }

    Date &operator++()
    {
	setDate(totalDays() + 1);
	return *this;
    }

    Date operator++(int)
    {
	Date temp = *this;
	setDate(totalDays() + 1);
	return temp;
    }

    Date &operator--()
    {
	setDate(totalDays() - 1);
	return *this;
    }

    Date operator--(int)
    {
	Date temp = *this;
	setDate(totalDays() - 1);
	return temp;
    }

    friend ostream &operator<<(ostream &out, const Date &d)
    {
	out << d.day << "/" << d.month << "/" << d.year;
	return out;
    }
};

int main()
{
    // clrscr();
    Date d1(15, 3, 2025);
    Date d2(20, 5, 2025);

    cout << "Original Date: " << d1 << endl;

    cout << "After Addition: " << d1 + 20 << endl;

    cout << "After Subtraction: " << d1 - 20 << endl;

    Date a, b, c, d;
    a = b = c = d = d1;

    cout << "\nAssignment: " << a << endl;

    if (d1 < d2)
	cout << "\nD1 is smaller than D2" << endl;

    if (d1 <= d2)
	cout << "D1 is smaller than or equal to D2" << endl;

    if (d2 > d1)
	cout << "D2 is greater than D1" << endl;

    if (d2 >= d1)
	cout << "D2 is greater than or equal to D1" << endl;

    cout << "\nPrefix Increment: " << ++d1 << endl;

    cout << "Postfix Increment: " << d1++ << endl;
    cout << "After Postfix: " << d1 << endl;

    cout << "\nPrefix Decrement: " << --d1 << endl;

    cout << "Postfix Decrement: " << d1-- << endl;
    cout << "After Postfix: " << d1 << endl;

    // getch();
    return 0;
}
