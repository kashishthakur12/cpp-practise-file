// inheritance

#include <iostream>
using namespace std;

// base class
class employee
{public:
    int id;


    float salary;
    employee(int inpid)
    {
        id = 1;
        salary = 34.0;
    }
    employee() {}
};

// derived class syntax
/*class {{derived-class-name}} : {{visibilty-mode}} {{base-class-name}}
{
class members/methods/etc...
}

note
1. default visibility mode is private
2.public visibilitymode: public members of the base class becomes public members of the derived class.
3.private visibilitymode: public members of the base class becomes private members of the derived class
4. private member are never inherited
*/

// creating a programmer class derived from employee ase class
class programmer : public employee
{
public:
    programmer(int inpid)
    {
        id = inpid;
    }
    int languagecode = 9;
    void getdata(){
        cout<<id<<endl;
    }
};

int main()
{
    employee harry(1), rohan(2);
    cout << harry.salary << endl;
    cout << rohan.salary << endl;
    programmer skillF(10);
    cout << skillF.languagecode<<endl;
    cout<<skillF.id<<endl;
    skillF.getdata();
    return 0;
}