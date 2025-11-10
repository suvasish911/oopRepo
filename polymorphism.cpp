#include <iostream>
#include <string>
using namespace std;


class Animal {
  public:
    void animalSound() {
      cout << "The animal makes a sound \n";
    }
};

class Cat : public Animal {
  public:
    void animalSound() {
      cout << "The cat says: mew mew \n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: bow wow \n";
    }
};

int main()
{
    Animal aniMal;
    Cat aCat;
    Dog aDog;

    aniMal.animalSound();
    aCat.animalSound();
    aDog.animalSound();

    return 0;
}

