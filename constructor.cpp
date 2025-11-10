#include<iostream>
#include<string>

using namespace std;

class myClass
{
public:
    myClass()
    {
        cout<<"Constructor";
    }
};

int main()
{
    myClass myObj;

    return 0;
}
