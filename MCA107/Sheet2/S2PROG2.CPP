#include <iostream>
#include <conio.h>
#include <math.h>
using namespace std;
class Rectangle
{
	int x1, y1, x2, y2, x3, y3, x4, y4;

public:
	Rectangle(int a, int b, int c, int d, int e, int f, int g, int h)
	{
		set(a, b, c, d, e, f, g, h);
	}
	int set(int a, int b, int c, int d, int e, int f, int g, int h)
	{
		if (a > 0 && b > 0 && c > 0 && d > 0 && e > 0 && f > 0 && g > 0 && h > 0 && a < 20 && b < 20 && c < 20 && d < 20 && e < 20 && f < 20 && g < 20 && h < 20)
		{
			x1 = a;
			y1 = b;
			x2 = c;
			y2 = d;
			x3 = e;
			y3 = f;
			x4 = g;
			y4 = h;
		}
		else
		{
			cout << "Invalid...";
		}
	}
	int length()
	{
		return abs(x1 - x2);
	}
	int width()
	{
		return abs(y1 - y4);
	}
	int perimeter()
	{
		return 2 * (length() + width());
	}
	int area()
	{
		return length() * width();
	}
	int isSquare()
	{
		if (length() == width())
			return 1;
		return 0;
	}
};
int main()
{
	// clrscr();
	Rectangle r(2, 2, 8, 2, 8, 8, 2, 8);
	cout << "The length is " << r.length() << endl;
	cout << "The Width is " << r.width() << endl;
	cout << "The Perimeter is " << r.perimeter() << endl;
	cout << "The area is " << r.area() << endl;
	if (r.isSquare())
		cout << "Square";
	else
		cout << "Not Square";
	// getch();
	return 0;
}