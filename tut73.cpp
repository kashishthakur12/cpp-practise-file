#include<iostream>
#include<map>
#include<string>

using namespace std;

//map is an associative array
int main(){
    map<string,int>marksMap;
    marksMap["harry"] = 98;
    marksMap["kashish"] = 8;##
    marksMap["purti"] = 9;

    map<string,int> :: iterator iter;
    for(iter = marksMap.begin(); iter!= marksMap.end();iter++){
        cout<<(*iter).first<<" "<<(*iter).second<<"\n";
    }
    return 0;
}