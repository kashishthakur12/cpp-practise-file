#include<iostream>
using namespace std;

class complex
{
    int a,b;
    public:
    // creating a constructor
    //constructor is a special member function with the same name as of the class.
    //it is used to initialize the object of its class
    //it is automatically invoked whenever an object is created

complex(void);//condtructor delaration

    void printNumber()
     {
        cout<<"Your number is " << a << "+i" << b << endl;
     }
};
    complex::complex(void)//this is a default constructor as it takes no parameters
    {
    a = 10;
    b = 0;
    }


int main()
{
    complex c;
    c.printNumber();

    return 0;
}