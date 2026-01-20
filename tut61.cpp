#include<iostream>
#include<fstream>

using namespace std;


int main()
{
    //connecting our file with hout stream
    ofstream hout("sample60.txt");
    
    //creating a name string and filling it with the string entered by the user
    cout<<"enter your name";
    string name;
    cin>>name;

    //writing a string to the file
    hout<<"my name is " +name;

    hout.close();

    ifstream hin("sample60.txt");
    string content;
    hin>>content;

    cout<<"the content of this file is:"<<content;
    hout.close();
    
    return 0;
}


