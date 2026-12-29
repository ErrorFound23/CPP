
#include <iostream>
#include <cmath>
using namespace std;

class Rectangle
{
    float x1, y1, x2, y2, x3, y3, x4, y4;

public:
    Rectangle(float a1, float b1, float a2, float b2,
              float a3, float b3, float a4, float b4)
    {
        set(a1, b1, a2, b2, a3, b3, a4, b4);
    }

    void set(float a1, float b1, float a2, float b2,
             float a3, float b3, float a4, float b4)
    {
        if (a1 <= 0 || b1 <= 0 || a1 > 20 || b1 > 20 ||
            a2 <= 0 || b2 <= 0 || a2 > 20 || b2 > 20 ||
            a3 <= 0 || b3 <= 0 || a3 > 20 || b3 > 20 ||
            a4 <= 0 || b4 <= 0 || a4 > 20 || b4 > 20)
        {
            cout << "Invalid coordinates!" << endl;
            x1 = y1 = x2 = y2 = x3 = y3 = x4 = y4 = 0;
            return;
        }

        x1 = a1;
        y1 = b1;
        x2 = a2;
        y2 = b2;
        x3 = a3;
        y3 = b3;
        x4 = a4;
        y4 = b4;

        // Check that all four rectangle corners are present
        float minX = min(min(x1, x2), min(x3, x4));
        float maxX = max(max(x1, x2), max(x3, x4));
        float minY = min(min(y1, y2), min(y3, y4));
        float maxY = max(max(y1, y2), max(y3, y4));

        bool valid = (minX < maxX && minY < maxY);

        for (int i = 0; i < 4; i++)
        {
            float x, y;

            if (i == 0)
            {
                x = x1;
                y = y1;
            }
            else if (i == 1)
            {
                x = x2;
                y = y2;
            }
            else if (i == 2)
            {
                x = x3;
                y = y3;
            }
            else
            {
                x = x4;
                y = y4;
            }

            if (!((x == minX || x == maxX) &&
                  (y == minY || y == maxY)))
                valid = false;
        }

        if (!valid)
        {
            cout << "Coordinates do not form a rectangle!" << endl;
            x1 = y1 = x2 = y2 = x3 = y3 = x4 = y4 = 0;
        }
    }

    float length()
    {
        float horizontal = fabs(x2 - x1);
        float vertical = fabs(y2 - y1);

        return max(horizontal, vertical);
    }

    float width()
    {
        float horizontal = fabs(x2 - x1);
        float vertical = fabs(y2 - y1);

        return min(horizontal, vertical);
    }

    float perimeter()
    {
        return 2 * (length() + width());
    }

    float area()
    {
        return length() * width();
    }

    bool square()
    {
        return length() == width();
    }
};

int main()
{
    Rectangle r(2, 2, 8, 2, 8, 6, 2, 6);

    cout << "Length: " << r.length() << endl;
    cout << "Width: " << r.width() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;
    cout << "Area: " << r.area() << endl;

    if (r.square())
        cout << "Rectangle is a square." << endl;
    else
        cout << "Rectangle is not a square." << endl;

    return 0;
}
