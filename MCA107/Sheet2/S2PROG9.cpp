#include <iostream>
// #include<conio.h>
#include <iomanip>
using namespace std;

class Complex
{
    float real, imag;

public:
    Complex()
    {
        real = 0;
        imag = 0;
    }

    Complex(float r, float i)
    {
        real = r;
        imag = i;
    }

    Complex operator+(Complex c)
    {
        return Complex(real + c.real, imag + c.imag);
    }
    Complex operator-(Complex c)
    {
        return Complex(real - c.real, imag - c.imag);
    }
    Complex operator*(Complex c)
    {

        int r = (real * c.real) - (imag * c.imag);
        int i = (real * c.imag) + (imag * c.real);
        return Complex(r, i);
    }

    int operator==(const Complex &c)
    {
        if (real == c.real && imag == c.imag)
            return 1;
        else
            return 0;
    }

    int operator!=(Complex c)
    {
        if (real != c.real || imag != c.imag)
            return 1;
        else
            return 0;
    }

    Complex &operator=(const Complex &c)
    {
        real = c.real;
        imag = c.imag;
        return *this;
    }

    void display()
    {
        cout << setw(3) << real << " " << setw(3) << imag << endl;
    }
};

int main()
{
    // clrscr();
    Complex c1(4, 3), c2(5, 3), c3;
    cout << "First complex number : ";
    c1.display();
    cout << "Second complex number: ";
    c2.display();
    cout << "Addition(+)          : ";
    c3 = c1 + c2;
    c3.display();
    cout << "Subtraction(-)       : ";
    c3 = c1 - c2;
    c3.display();
    cout << "Multiplication(*)    : ";
    c3 = c1 * c2;
    c3.display();
    cout << "Equality(==)         : ";
    if (c1 == c2)
        cout << "Both numbers are equal" << endl;
    else
        cout << "Both numbers are not equal" << endl;
    cout << "Not Equal(!=)        : ";
    if (c1 != c2)
        cout << "Both numbers are not equal" << endl;
    else
        cout << "Both numbers are equal" << endl;

    // getch();
    return 0;
}