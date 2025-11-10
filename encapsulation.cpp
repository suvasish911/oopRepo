#include<iostream>
using namespace std;

class Employee
{
private:
    int salary;

public:
    void setSalary(int s)       // setter method
    {
        salary = s;
    }

    int getSalary()             // getter method
    {
        return salary;
    }
};

int main()
{
    Employee myObj;
    myObj.setSalary(10000);
    cout<<myObj.getSalary();

    return 0;
}
