//passing objects as function argument in the class


#include <iostream>
using namespace std;

class complex
{ // firstly we are making a complex class value of 1 AND 2.they are independent dimensions
    int a;
    int b;

public:
    void setData(int v1, int v2)
    {
        a = v1; // a and b does not access directly because they are private member and v1 and v2 is public that's by a and b assign v1 and v2.
        b = v2;
    }

    void setDataBySum(complex o1, complex o2)
    { // complex number is the object of class.
        a = o1.a + o2.a;
        b = o1.b + o2.b;
    }

    void printNumber()
    {
        cout << "your complex number is" << a << "+" << b << "i" << endl;
    }
};

int main()
{
    complex c1, c2, c3;
    c1.setData(1, 2);
    c1.printNumber();

    c2.setData(3, 4);
    c2.printNumber();

    c3.setDataBySum(c1, c2);
    c3.printNumber();
    return 0;
}