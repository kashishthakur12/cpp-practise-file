#include <iostream>
#include <string>
using namespace std;

class binary
{
    string s;
private:
 void chk_bin(void);
public:
    void read(void);
    void ones_compliment(void);
    void display(void);
};

void binary ::read(void)
{
    cout << "Enter a binary number" << endl;
    cin >> s;
}

void binary ::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "Incorrect binary format" << endl;
            exit(0);
        }
    }
}
void binary :: ones_compliment (void)
{
    chk_bin();
    for (int i=0;i<s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
        {
            s.at(i) = '0';
        }
    }
}

void binary :: display(void)
{
      cout<<"Displaying your binary number"<<endl;
       for (int i =0;i<s.length();i++)
       {
        cout<< s.at(i);
       }
       cout<<endl;
        }

int main()
{
    // OOPS - classes and objects

    // c++--> initially called --> C with classes by stroustrup
    // class--> extension  of structures
    //--> members are public
    //--> no methods
    //-- structure had limitation
    // classes --> structures +more
    // classes--> can have methods and properties
    // classes--> can make few mwmbers as privare & few as public
    //  structure inc++ are typedefed
    //  you can declare objects along with the class declaration like this
    /*class Employee{
       class definition
    } harry,rohan,lovish;
    */
    // harry.salary =8 makes no sense if salary is private
    // Nesting of member function

    binary b;
    b.read();
    b.display();
    b.ones_compliment();
    b.display();

    return 0;
}