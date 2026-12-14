
#include<iostream>

using namespace std;

class Shape
{

public:
    virtual void calculateArea()=0;
    virtual void draw()=0;
};

class Circle : public Shape
{
private:
    double radius;

public:

    Circle(double r)
    {
        radius=r;
    }

    void calculateArea()
    {
        cout<<"Circle Area: "<<3.14*radius*radius<<"\n";
    }

    void draw()
    {
        cout<<"Drawing Circle\n";
    }
};

class Rectangle : public Shape
{
private:
    double length,width;

public:
    Rectangle(double l,double w)
    {
        length=l;
        width=w;
    }

    void calculateArea()
    {
        cout<<"Rectangle Area: "<<length*width<<"\n";
    }

    void draw()
    {
        cout<<"Drawing Rectangle\n";
    }
};

int main()
{
    Circle c(5);
    Rectangle r(10,4);

    Shape *s[2];

    s[0]=&c;
    s[1]=&r;

    for(int i=0; i<2; i++)
    {
        s[i]->calculateArea();
        s[i]->draw();
    }

    return 0;
}
