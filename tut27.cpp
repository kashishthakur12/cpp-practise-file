#include <iostream>
using namespace std;

//forward declaration
class Complex;

class Calculator
{
    public:
    int add(int a,int b)
{
    return (a+b);
}
    int SumRealComplex(Complex,Complex);
    int SumCompComplex(Complex,Complex);   
};

class Complex{
    int a,b;
    //indiviually declaring functions as friends
    //friend int Calculator :: SumRealComplex(Complex,Complex);
    //friend int Calculator :: SumCompComplex(Complex,Complex);

    //ALITER: declaring the entire calculator class as friend
     friend class Calculator;

     public:
     void setNumber(int n1,int n2)
     {
        a=n1;
        b=n2;
     }

     void printNumber()
     {
        cout<<"Your number is " << a << "+i" << b << endl;
     }
};

int Calculator ::SumRealComplex(Complex o1,Complex o2){
    return (o1.a+o2.a);
}

int Calculator ::SumCompComplex(Complex o1,Complex o2)
{
    return (o1.b +o2.b);
}

int main()
{
    Complex o1,o2;
    o1.setNumber(1,4);
    o2.setNumber(5,7);
    Calculator Calc;
    int res = Calc.SumRealComplex(o1,o2);
    cout<<"the sum of real part of o1 and o2 is"<<res<<endl;
    int resc = Calc.SumCompComplex(o1,o2);
    cout<<"the sum of Complex part of o1 and o2 is"<<resc<<endl;
    return 0;

}