//default argument with constructors
#include <iostream>
using namespace std;

class simple{
    int data1;
    int data2;
    int data3;

    public:
    simple (int a,int b=3,int c=3/*default argument*/ ){
        data1 =  a;
        data2 =  b;
        data3 = c;
    }

    void printData ();
};

void simple :: printData(){
    cout<<"the value of data1,data2 and data3 is"<<data1<<","<<data2<<"and"<<data3<<endl;
}

int main(){
    simple s (12,13);
    s.printData();
    return 0;

}
