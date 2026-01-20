// parameterized constructor and default constructor

#include<iostream>
using namespace std;

class complex
{
    int a,b;
    public:
    

complex(int,int);//condtructor delaration

    void printNumber()
     {
        cout<<"Your number is " << a << "+i" << b << endl;
     }
};
    complex::complex(int x,int y)//this is a paramatarized constructor as it takes 2 parameters
    {
    a = x;
    b = y;
    }


int main()
{
    //implicit call
    complex a(4,6);
    //explicit call
    complex b = complex(5,7);
    
    a.printNumber();
    b.printNumber();

    return 0;
}