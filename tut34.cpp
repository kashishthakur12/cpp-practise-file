#include <iostream>
using namespace std;

class Number{
    int a;
    public:

    Number(){
        a = 0;
    }

    Number(int num){
        a = num;
    }
    //when no copy condtructor is found ,complier sipplies its own copy constructor

    Number(Number &obj){
         cout<<" the copy constructor is !!!!!!!!!"<<endl;
         a = obj.a;
    }

    void display(){
        cout<<"the number for this object is "<<a<<endl;
    }
};

int main(){
    Number x,y,z(55),z2;
    x.display();
     y.display();
      z.display();
Number z1(z);//copy constructor is invoked
z1.display();

z2 = z;//copy constructor is not called

   Number z3 = z;//copy cnstructor is invoked


   
      //z1 should exactly relemble z or x or y

return 0;

}

