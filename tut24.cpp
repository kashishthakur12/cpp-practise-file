//static data member=used for different objects in  same class


#include <iostream>
using namespace std;

class Employee
{
    int id;
    //int count is not used because every object has their counts.
    //to hum ek object se dusre object ko cunt pass nahi kaara sakta.
    static int count;//is used outside the class.

public:
    void setData(void)
    {
        cout << "Enter the id" << endl;
        cin >> id;
        count++;
    }
    void getData(void)
    {
        cout << "the id of this Employee is " << id << "and this is employee number" << count << endl;
    }
    static void getCount (void){
        cout<<"the value of count is"<<count<<endl;
    }
};
int Employee ::count; // default value is 0
int main()
{
    Employee kashish, purti, stuti;
    //count is the static data member of class employee
    // kashish .id =1;
    //  kashish .count=1;,cannot do this as id and count are private

    kashish.setData();
    kashish.getData();//use for print employee id
    Employee :: getCount();
    purti.setData();
    purti.getData();
     Employee :: getCount();

    stuti.setData();
    stuti.getData();
     Employee :: getCount();
    return 0;

}

//static function is used for access statis member and function and variables.