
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

    virtual void displayDetails()
    {
        cout<<"Vehicle Details\n";
    }
};

class Car : public Vehicle
{
   public:
    void calculateTime(double distance)
    {
        cout<<"Car Time: "<<distance/getSpeed()<<" Hours\n";
    }

    void displayDetails()
    {
        cout<<"\nCar Details\n";
        cout<<"Model: "<<getModel()<<"\n";
        cout<<"Speed: "<<getSpeed()<<"\n";
    }
};

class Bike : public Vehicle
{
    public:
    void calculateTime(double distance)
    {
        cout<<"Bike Time: "<<distance/getSpeed()<<" Hours\n";
    }

    void displayDetails()
    {
        cout<<"\nBike Details\n";
        cout<<"Model: "<<getModel()<<"\n";
        cout<<"Speed: "<<getSpeed()<<"\n";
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

    Vehicle *v[2];

    v[0]=&c;
    v[1]=&b;

    cout<<"\nVehicle Details\n";

    for(int i=0; i<2; i++)
    {
        v[i]->displayDetails();
    }

    cout<<"\nTravel Time\n";

    c.calculateTime(distance);
    b.calculateTime(distance);

    return 0;
}
