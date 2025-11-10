#include<iostream>
#include<string>

using namespace std;

class Vehicle
{
public:
    string brand = "Toyota";
    void sound()
    {
        cout<<"Mild Thunder";
    }
};


// inherit the class

class Car: public Vehicle
{
public:
    string model = "Crown";
};

int main()
{
    Car myCar;
    myCar.sound();
    cout<<"\n"<<myCar.brand + " " + myCar.model;

    return 0;
}
