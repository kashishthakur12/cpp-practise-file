// very important topic
// STL(standard template library)
#include <iostream>
#include <vector>

using namespace std;

template<class T>
void display(vector<T> &v)
{
    cout<<"displaying this vector"<<endl;
    for (T i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main()
{
    //ways to create a vector

/*cout<<"Enter the size of your vector"<<endl;
    cin>>size;
    for (int i = 0; i < size; i++)
    {
        cout<<"Enter an element to add to this vector: ";
        cin>>element;
        vec1.push_back(element);
    }*/
    // vec1.pop_back();
    //display(vec1);
    //vector<int>::iterator iter = vec1.begin();
    // vec1.insert(iter, 566);
    // vec1.insert(iter+1, 566);
    // vec1.insert(iter, 5,566);

    //display(vec1);



    vector<int> vec1;//zero length interger vector
    vector<char> vec2(4);//4 element char vector
    vector<char> vec3(vec2);//4 element char vector from vec2
    vector<int>vec4(6,3);//6 element vector of 3s
    int element, size=5;
    vec2.push_back('5');
    display(vec2);
    display(vec4);

    
    return 0;
}