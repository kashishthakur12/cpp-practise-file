//destructor
#include <iostream>
using namespace std;
//destructor never takes an argument nor does it return value

int count = 0;//global variable
class num
{

public:
   num(){//public class is constructor
    count++;
    cout<<"this is the time when constructor is caled for object number"<<count<<endl;
   }

   ~num(){//public class is destructor
    cout<<"this is the time when my destructor is called for object number"<<count<<endl;
    count  --;
   }
};

int main (){
  cout<<"we are inside our main function"<<endl;
  cout<<"creating first object n1"<<endl;
   num n1;
   
   {
    //creating a block =block means = in block anything is print they are destroy if the block is exiting.
    cout<<"entering this block"<<endl;
    cout<<"creating two more object"<<endl;
  num n2,n3;
  cout<<"exiting this block"<<endl;
  
   }
   
   cout<<"back to main"<<endl;
    return 0;
}