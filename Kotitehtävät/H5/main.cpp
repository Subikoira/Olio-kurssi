#include <iostream>
#include "class_a1.h"
#include "class_a2.h"
using namespace std;

int main()
{
    int a = 5;

    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;
    int *pointerA = &a;
    cout << "Pointterin osoittama osoite: " << pointerA << endl;
    cout << "Pointterin muistipaikan arvo: " << *pointerA << endl;

    int &refA = a;
    cout << "refA osoittaa osoitteeseen: " << &refA << endl;
    cout << "refA muistipaikan arvo: " << refA << endl;

    int b = 6;
    pointerA = &b;
    cout << "Pointer A osoittaa nyt osoitteeseen: " << pointerA << endl;
    cout << "Pointer A sisältö: " << *pointerA << endl;

    cout << endl;

    Class_B objB;
        objB.setInfo("Olion B asettama Info");

    Class_A1 objA1(objB);
        objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;

    cout << endl;

    Class_B &refB = objB;
    Class_A2 obj_A2(refB);
        obj_A2.setBinfo("Olion Agr asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << obj_A2.getBinfo() << endl;

    return 0;
}
