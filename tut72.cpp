#include <iostream>
#include <list>
using namespace std;

void display(list<int> &lst){

    list<int> :: iterator it;
     for (it = lst.begin(); it!=lst.end(); it++)
     {
        cout<<*it<<" ";
     }
     cout<<endl;
}
int main()
{

    list<int> list1; // listof 0 length
   
    list1.push_back(5);
    list1.push_back(6);
    list1.push_back(9);
    list1.push_back(2);

    //removing elemets from the list
    //list1.pop_back();
    //list1.pop_front();
    //list1.remove(5);


    //sorting the list
   // list1.sort();
    //display(list1);

   /* list<int>::iterator iter;
    iter = list1.begin();
    cout << *iter<<" ";
    iter++;
    cout<<*iter<<" ";
    iter++;
    cout<<*iter<<" ";
    */

    display(list1);

     list<int>list2(3);// empty list of size 7
   
     list<int>::iterator iter;
     iter = list2.begin();
     *iter = 45;
     iter++;
     *iter = 6;
     iter++;
     *iter = 8;
     iter++;

     display(list2);

     list1.sort();
     list2.sort();
     list1.merge(list2);
     cout<<"list 1 after mering";
     display(list1);
     return 0;
}