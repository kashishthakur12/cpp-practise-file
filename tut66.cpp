#include<iostream>
using namespace std;

template<class T1 = int,class T2 = float,class T3 = char>
class kashish{
    public:
    T1 a;
    T2 b;
    T3 c;
    kashish(T1 x,T2 y,T3 z){
        a = x;
        b = y;
        c = z;
    }

    void display(){
        cout<<"the value of a is "<<a<<endl;
        cout<<"the value of b is "<<b<<endl;
        cout<<"the value of c is "<<c<<endl;    
    }
};
int main(){
  kashish<>k(4,6.4,'c');
  k.display();
  cout<<endl;
  kashish<float,char,char>h(4.33,'d','c');
  h.display();
  cout<<endl;


    return 0;
}