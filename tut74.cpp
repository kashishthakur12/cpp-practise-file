//Function Objects in C++:  A functor is pretty much just a class which defines the operator() that lets you create objects which "look like" a function
// Function Objects (Functor) : A function wrapped in a class so that it is available like an object
#include<iostream>
#include<functional>
#include<algorithm>
using namespace std;

int main(){
int arr[] = {1,3,99,5,6,2,1,0};
sort(arr,arr+5);
sort(arr,arr+8,greater<int>());
for (int i = 0; i < 8; i++)
{
    cout<<arr[i]<<endl;
}

    return 0;
}