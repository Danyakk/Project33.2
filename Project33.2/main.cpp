#include "Laptop.h"
#include <iostream>
using namespace std;

int main()
{
    Laptop obj1("MSI", "Black", 1050);
    Laptop obj2("Dell", "Silver", 1200);
    Laptop obj3("HP", "Blue", 950);
    obj1.Print();
    obj2.Print();
    obj3.Print();
}