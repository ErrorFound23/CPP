#include <iostream>
#include <conio.h>
using namespace std;
#define size 99
class Largest
{
    int numArr[size];
    int n;

public:
    Largest() {}

    void input()
    {
        cout << "Enter number of element: ";
        cin >> n;

        for (int i = 0; i < n; i++)
        {
            cout << "Enter value of arr[" << i << "]: ";
            cin >> numArr[i];
        }
    }

    int operator[](int pos)
    {
        int temp;
        for (int i = 0; i < n - 1; i++)
        {

            if (numArr[i + 1] < numArr[i])
            {
                temp = numArr[i + 1];
                numArr[i + 1] = numArr[i];
                numArr[i] = temp;
            }
        }
        return numArr[n - pos];
    }

    void display()
    {
        for (int i = 0; i < n; i++)
        {
            cout << "The value of array element at " << i << " is: " << numArr[i] << endl;
        }
    }
};

int main()
{
    // clrscr();

    Largest l1;
    l1.input();
    l1.display();
    cout << "The Largest value is " << l1[1] << endl;

    cout << "The Second Largest value is " << l1[2] << endl;

    cout << "The Third Largest value is " << l1[3] << endl;

    // getch();
    return 0;
}