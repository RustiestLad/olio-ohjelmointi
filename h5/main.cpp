#include <iostream>
#include <string>
#include "classa1.h"
#include "classa2.h"
using namespace std;

int main()
{
    int a = 5;
    int *pointerA = &a;
    int &refA = a;
    int b = 6;
    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;
    cout << "Pointterin osoittama osoite on: " << &pointerA << endl;
    cout << "Pointterin osoittaman muistipaikan arvo on: " << pointerA << endl;
    cout << "RefA osoittaa osoitteeseen on: " << &refA << endl << "RefA:n osoittaman muistipaikan arvo on: " << refA << endl;
    pointerA = &b;
    cout << &pointerA << endl;
    refA = b;
    cout << &refA << endl;

    // Pointteri voi muuttaa mihin osoittaa, mutta Referenssi ei. Ainaski itse näin ymmärrän mitä tässä haetaan.
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;
    return 0;
}
