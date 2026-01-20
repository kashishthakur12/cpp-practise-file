//syntax of virtual class

#include <iostream>
using namespace std;

class A {
    public:
        void display() {
            std::cout << "Class A" << std::endl;
        }
    };
    
    class B : virtual public A {
        // B virtually inherits A
    };
    
    class C : virtual public A {
        // C virtually inherits A
    };
    
    class D : public B, public C {
        // D inherits from B and C
    };
    
    int main() {
        D obj;
        obj.display();  // No ambiguity, only one copy of A
        return 0;
    }
