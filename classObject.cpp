#include<iostream>
#include<string>

using namespace std;

class myClass           // Define class
{
public:                    // Access specifier
    int x;                  // attributes
    string name;
};

int main()
{
    myClass myObj;  // Define Objects

    myObj.x = 15;       // Accessing attributes
    myObj.name = "john";

    cout<<myObj.x<<"\n";
    cout<<myObj.name;

    return 0;
}
