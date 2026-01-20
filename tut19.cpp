#include <iostream>
using namespace std;

int sum(int a,float b){
    cout<<"using function with 2 arguments"<<endl;
    return a+b;
}

int sum(int a,int b,int c){
     cout<<"using function with 3 arguments"<<endl;
    return a+b+c;
}

//calcuate the volume of cylinder
int volume(double r,int h){
    return(3.14*r*r*h);
}

//calcuate the volume of cube
int volume(int a){
    return a*a*a;
}

//calcuate the volume of rectangular box
int volume(int l,int b,int h){
    return(l*b*h);
}


int main(){
   cout<<"the sum of 3 and 6.88 is"<<sum(3,6.88)<<endl;
   cout<<"the sum of 3 ,6,and 7 is"<<sum(3,6,7)<<endl;
   cout<<"the volume of cubiod is 3 ,6,and 7 is"<<volume(3,6,7)<<endl;
   cout<<"the volume  of cube side is  3  is"<<volume(3)<<endl;
   cout<<"the volume of cylinder of radius is 3 and ,height is 6 is"<<volume(3,6)<<endl;
       return 0;
}