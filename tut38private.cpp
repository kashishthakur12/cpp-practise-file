// single inheritance
#include <iostream>
using namespace std;

class base
{
    int Data1; // private by default and is not inheritable
public:
    int Data2;
    void setData();
    int getData1();
    int getData2();
};

void base ::setData(void)
{
    Data1 = 10;
    Data2 = 20;
}
int base ::getData1()
{
    return Data1;
}

int base ::getData2()
{
    return Data2;
}
class Derived : private base
{ // class is being derived publically
    int Data3;

public:
    void process();
    void display();
};

void Derived :: process()
{
    setData();
    Data3 = Data2 * getData1();
}

void Derived :: display()
{
    cout<<"value of data 1 is" << getData1() << endl;
    cout<<"value of data 2 is" <<Data2<< endl;
    cout<<"value of data 3 is" << Data3 << endl;
}
int main()
{
    Derived der;
    //der.setData();
    der.process();
    der.display();
    return 0;
}