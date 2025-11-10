#include<iostream>
#include<string>

using namespace std;

class myClass
{
public:
    void myMethod()                     // Method inside class
    {
        cout<<"Method inside class"<<"\n";
    }

    void outsideMethod();

    int parameterMethod(int speed);     // Parameter
};

void myClass::outsideMethod()       // Method outside the class using scope resolution
{
    cout<<"Method outside class"<<"\n";
}

int myClass::parameterMethod(int speed)
{
    return speed;
}

int main()
{
    myClass myObj;

    myObj.myMethod();
    myObj.outsideMethod();
    cout<<"Speed: "<<myObj.parameterMethod(355); // call method with an argument.

    return 0;
}
