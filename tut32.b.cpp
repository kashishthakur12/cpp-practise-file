//Homework : Write a program to demonstrate the use of Constructor with default argument having class named Complex
#include<iostream>
using namespace std;

class complex{
    int a,b;
    public:
    //a parameterize constructor with default arguments
    complex(int x=0,int y=0){
        a=x;
        b=y;
        cout<<"an object of class complex is created and a constructor is invoked"<<endl;
    }
    void printData(void){
        cout<<"the complex number:"<<a<<"+"<<b<<"i"<<endl<<endl;
    }

};
int main(){
    complex c1;
    c1.printData();

    complex c2(12);
    c2.printData();

    complex c3(31,87);
    c3.printData();

    return 0;
}