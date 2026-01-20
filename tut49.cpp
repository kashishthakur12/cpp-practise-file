#include<iostream>
using namespace std;

/*
synatx for intialization list in constructor:
constructor(argument-list): intilization-section
{
 assignment + other code;
}

class test{
int a;
    int b;

public:
    Test(int i, int j) : a(i), b(j)
    {
        cout << "Constructor executed"<<endl;
        cout << "Value of a is "<<a<<endl;
        cout << "Value of b is "<<b<<endl;
    }
};

int main()
{
    Test t(4, 6);

};
*/

class test{
int a;
    int b;

public:
    //test(int i, int j) : a(i), b(j)
   // test(int i, int j) : a(i), b(i-j)
   //test(int i, int j) : a(i), b(a+j)
  // test(int i, int j) : a(i+b), b(a+j)
  //test(int i, int j) : b(i), a(j+a)//because of wrong order they will be a garbage value
  test(int i, int j) : a(i)
  
  {
        b = j;
        cout << "Constructor executed"<<endl;
        cout << "Value of a is "<<a<<endl;
        cout << "Value of b is "<<b<<endl;
 } };
    
    
    
    int main(){
    test t(4, 6);
    return 0;
}