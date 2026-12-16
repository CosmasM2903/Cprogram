//abstraction
#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void calculateArea() = 0;
};

class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void calculateArea()
    {
        float area;
        area = 3.142 * radius * radius;

        cout << "Area of Circle = "
             << area << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float l, float w)
    {
        length = l;
        width = w;
    }

    void calculateArea()
    {
        float area;
        area = length * width;

        cout << "Area of Rectangle = "
             << area << endl;
    }
};

int main()
{
    Shape *ptr;

    Circle c(7);
    Rectangle r(10, 5);

    ptr = &c;
    ptr->calculateArea();

    ptr = &r;
    ptr->calculateArea();
}