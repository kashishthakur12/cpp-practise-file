/* inline function
#include <iostream>
using namespace std;

int product (int a,int b){
    static int c=0;//*static does not use in inline function.inline function does not run in large code.it is use only small repeat function.
    c=c+1;
    return a*b+c;
    
}
int a,b;
int main(){
    cout<<"enter the value of a and b"<<endl;
    cin>>a>>b;
    cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
    return 0;
}*/




//static function
/*#include <iostream>
using namespace std;

int product (int a,int b){
    static int c=0;//static does not use in inline function
    c=c+1;
    return a*b+c;
    
}
int a,b;
int main(){
    cout<<"enter the value of a and b"<<endl;
    cin>>a>>b;
    cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
cout<<"the product of a and b"<<product(a, b)<<endl;
    return 0;
}*/


//defloat function
#include <iostream>
using namespace std;

float moneyrecived(int currentmoney, float factor=1.04)
{return currentmoney*factor;
}

int main(){
    int a,b;
    int money =100000;
    cout<<"if you have "<<money<<"Rs in your bank account,you will recived"<<moneyrecived(money)<<"Rs after 1 year";
    cout<<"FOR VIP-if you have "<<money<<"Rs in your bank account,you will recived"<<moneyrecived(money, 1.1)<<"Rs after 1 year";
    return 0;
}