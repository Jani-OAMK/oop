#include "ClassA2.h"
#include "ClassB.h"
#include "ClassA1.h"
#include <iostream>

using namespace std;

int main()
{
    int a=5;

    int *pointerA=&a;
    int &refA=a;

    cout<<"a:n arvo on: "<<a<<" ja osoite on: "<<&a<<endl;
    cout<<"Pointterin osoittama osoite on: "<<pointerA<<endl;
    cout<<"Pointterin osoittaman muistipaikan arvo on: "<<*pointerA<<endl;
    cout<<"refA osoittaa osoitteeseen on: "<<&refA<<endl;
    cout<<"refA:n osoittaman muistipaikan arvo on: "<<refA<<endl;
    cout<<"*** pointer ja ref -> b ******"<<endl;

    int b=6;
    pointerA=&b; //toimii, päivittää osoitteen ja muistipaikan b:n mukaan
    cout<<"Pointterin osoittama osoite on: "<<pointerA<<endl;
    cout<<"Pointterin osoittaman muistipaikan arvo on: "<<*pointerA<<endl;
    refA=b; //ei muuta referenssin osoitetta, kopioi vain b:n arvon a:han
    cout<<"refA osoittaa osoitteeseen on: "<<&refA<<endl;
    cout<<"refA:n osoittaman muistipaikan arvo on: "<<refA<<endl;

    cout<<"*** Olio argumenttina ******"<<endl;
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    cout<<"*** Referenssi argumenttina ******"<<endl;
    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

    return 0;
}
