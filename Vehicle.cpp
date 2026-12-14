
#include<iostream>

using namespace std;

class Vehicle
{
private:
    char model[30];
    double speed;

public:
    void setModel(char m[])
    {
        int i=0;

        while(m[i]!='\0')
        {
            model[i]=m[i];
            i++;
        }

        model[i]='\0';
    }

    void setSpeed(double s)
    {
        speed=s;
    }

    char* getModel()
    {
        return model;
    }

    double getSpeed()
    {
        return speed;
    }
};

class Car : public Vehicle
{
public:
    void calculateTime(double distance)
    {
        cout<<"Car Model:. "<<getModel()<<"\n";
        cout<<"Car Time: "<<distance/getSpeed()<<" Hours\n";
    }
};

class Bike : public Vehicle
{
public:
    void calculateTime(double distance)
    {
        cout<<"Bike Model: "<<getModel()<<"\n";
        cout<<"Bike Time: "<<distance/getSpeed()<<" Hours\n";
    }
};

int main()
{
    Car c;
    Bike b;

    char model[30];
    double speed,distance;

    cout<<"Enter Car Model: ";
    cin>>model;
    c.setModel(model);

    cout<<"Enter Car Speed: ";
    cin>>speed;
    c.setSpeed(speed);

    cout<<"Enter Bike Model: ";
    cin>>model;
    b.setModel(model);

    cout<<"Enter Bike Speed: ";
    cin>>speed;
    b.setSpeed(speed);

    cout<<"Enter Distance: ";
    cin>>distance;

    c.calculateTime(distance);
    b.calculateTime(distance);

    return 0;
}
