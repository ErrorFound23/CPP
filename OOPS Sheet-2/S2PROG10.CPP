#include<iostream.h>
#include<conio.h>
class Date
{
	int day, month, year;
	public:
	Date(int d=1,int m=1,int y=2025)
	{
		day = d;
		month = m;
		year = y;
	}

	void display()
	{
		cout << day << "/" << month << "/" << year;
	}

	Date operator+(int b)
	{
		Date t;
		t.day = day + b;
		t.month = month;
		t.year = year;
		while (t.day > 30)
		{
			t.day = t.day - 30;
			t.month++;
		}
		while (t.month > 12)
		{
			t.month = t.month - 12;
			t.year++;
		}
		return t;
	}

	Date operator-(int b)
	{
		Date t;
		t.day = day - b;
		t.month = month;
		t.year = year;
		while (t.day <= 0)
		{
			t.day = t.day + 30;
			t.month--;
		}
		while (t.month <= 0)
		{
			t.month = t.month + 12;
			t.year--;
		}
		return t;
	}

	int operator==(Date d)
	{
		return day == d.day && month == d.month && year == d.year;
	}

	int operator<(Date d)
	{
		if (year < d.year)
			return 1;
		else if (year == d.year && month < d.month)
			return 1;
		else if (year == d.year && month == d.month && day < d.day)
			return 1;
		else
			return 0;
	}

	int operator>(Date d)
	{
		if (year > d.year)
			return 1;
		else if (year == d.year && month > d.month)
			return 1;
		else if (year == d.year && month == d.month && day > d.day)
			return 1;
		else
			return 0;
	}
};

void main()
{
	clrscr();
	Date d1(10, 1, 2025), d2;

	cout << "Original Date: ";
	d1.display();

	d2 = d1 + 40;
	cout << "\nAfter Adding 40 Days: ";
	d2.display();

	d2 = d1 - 5;
	cout << "\nAfter Subtracting 5 Days: ";
	d2.display();

	cout << "\nEquality: " << (d1 == d2);
	if (d1 < d2)
		cout << "\nD1 is Less Than D2";
	else
		cout << "\nD1 is Not Less Than D2";

	if (d1 > d2)
		cout << "\nD1 is Greater Than D2";
	else
		cout << "\nD1 is Not Greater Than D2";
	getch();
}