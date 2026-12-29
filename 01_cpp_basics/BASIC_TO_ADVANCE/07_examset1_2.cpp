#include<iostream.h>
#include<conio.h>
#include<iomanip.h>

class Distance {
    int  meters, centimeters;

    public:
	Distance() {
		meters = 0;
		centimeters = 0;
	}

	Distance(long m, long cm) {
		long totalMeters = m * 100 + cm;
		meters = totalMeters / 100;
		centimeters = totalMeters % 100;
	}

	Distance operator+(const Distance& d) {
	       //	Distance temp;
		return Distance(
			meters + d.meters,
			centimeters + d.centimeters
		);
	}

	Distance operator++(int) {
		//meters++;
	       //	return Distance(meters, centimeters);

	       Distance temp = *this;
	       meters ++;
	       return temp;
	}

	int operator!=(const Distance& d) {

		return (
			(meters * 100 + centimeters) !=
			(d.meters * 100 + d.centimeters)
		);
	}

	Distance operator*(Distance d) {
		/*
		int newTotalMeters = (meters * d.meters) +
				(centimeters * d.centimeters / 1000);

		int newTotalCentimeters = (centimeters * d.centimeters % 1000 ) / 10;

	       //	cout << data1 << " " << data2 << endl;
		return Distance(newTotalMeters, newTotalCentimeters);

		*/

		long total1 = meters * 100L + centimeters;
		long total2 = d.meters * 100L  + d.centimeters;

		long result = total1 * total2;

		return Distance(result / 100, result % 100);
	}

	void display() {
		 cout << setfill('0') << setw(2) << meters
		 << "m " << setw(2) << centimeters << "cm" << endl;
	}

};

int main() {
  Distance d1(2, 120), d2(3, 120), d3;
  clrscr();

  cout << "Distance 1: ";
  d1.display();

  cout << "Distance 2: ";
  d2.display();

  cout << "\n1. Addition operator(+)" << endl;
  //d3 = d1.operator+(d2);
  d3 = d1 + d2;
  d3.display();

  cout << "\n2. Increment operator(x++)" << endl;
  d3 = d1++;
  d3.display();

  cout << "\n3. Not equal operator(!=)" << endl;
  if (d1 != d2) {
	cout << "Both are not equal." << endl;
  } else {
	cout << "Both are equal." << endl;
  }

  cout << "\n4. Multiplication operator(*)" << endl;
  d3 = d1 * d2;
  d3.display();

 // cout << "hello world";

  getch();
  return 0;
}