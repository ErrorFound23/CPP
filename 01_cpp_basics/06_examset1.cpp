
#include <iostream>
#include <conio.h>
#include <iomanip>
using namespace std;

class Distance
{
	int meters, centimeters;

public:
	// Default constructor
	Distance()
	{
		meters = 0;
		centimeters = 0;
	}

	// Parameterized constructor
	Distance(int m, int cm)
	{
		int total = m * 100 + cm;

		meters = total / 100;
		centimeters = total % 100;
	}

	// Addition operator
	Distance operator+(Distance d)
	{
		return Distance(
			meters + d.meters,
			centimeters + d.centimeters);
	}

	// Post increment operator
	Distance operator++(int)
	{
		Distance temp = *this;
		meters++;
		return temp;
	}

	// Not equal operator
	int operator!=(Distance d)
	{
		return (
			(meters * 100 + centimeters) !=
			(d.meters * 100 + d.centimeters));
	}

	// Multiplication operator
	Distance operator*(Distance d)
	{
		long total1 = meters * 100L + centimeters;
		long total2 = d.meters * 100L + d.centimeters;

		long result = total1 * total2;

		return Distance(result / 100, result % 100);
	}

	// Display function
	void display()
	{
		cout << setfill('0') << setw(2) << meters
			 << "m " << setw(2) << centimeters
			 << "cm" << endl;
	}
};

int main()
{
	// clrscr();

	Distance d1(2, 120), d2(3, 120), d3;

	cout << "Distance 1: ";
	d1.display();

	cout << "Distance 2: ";
	d2.display();

	cout << "\n1. Addition Operator (+)" << endl;

	d3 = d1 + d2;
	d3.display();

	cout << "\n2. Post Increment Operator (++)" << endl;

	d3 = d1++;
	cout << "Old value: ";
	d3.display();

	cout << "New value: ";
	d1.display();

	cout << "\n3. Not Equal Operator (!=)" << endl;

	if (d1 != d2)
		cout << "Both are not equal." << endl;
	else
		cout << "Both are equal." << endl;

	cout << "\n4. Multiplication Operator (*)" << endl;

	d3 = d1 * d2;
	d3.display();

	// getch();
	return 0;
}
