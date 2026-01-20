
#include<iostream>
#include<cmath>
using namespace std;

/*
Create 2 classes:
    1. SimpleCalculator - Takes input of 2 numbers using a utility function and performs +, -, *, / and displays the results using another function.
    2. ScientificCalculator - Takes input of 2 numbers using a utility function and performs any four scientific operations of your choice and displays the results using another function.

    Create another class HybridCalculator and inherit it using these 2 classes:
    Q1. What type of Inheritance are you using?
    Q2. which mode of inheritance are you using?
    Q3. create an object of hybridcalculator and display results of simple and scientific calculator.
    Q4.how is code reusability implemented?
    
    */


    class SimpleCalculator
    {
    protected :
        double num1,num2;
    public:
    void getInput() {
        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter second number: ";
        cin >> num2;
    }

    void displaySimpleResults() {
        cout << "\nSimple Calculator Results:" << endl;
        cout << "Addition: " << num1 + num2 << endl;
        cout << "Subtraction: " << num1 - num2 << endl;
        cout << "Multiplication: " << num1 * num2 << endl;
        if (num2 != 0)
            cout << "Division: " << num1 / num2 << endl;
        else
            cout << "Division: Undefined (division by zero)" << endl;
    }
};

class ScientificCalculator {
protected:
    double num1, num2;

public:
    void getInput() {
        cout << "Enter first number for scientific operations: ";
        cin >> num1;
        cout << "Enter second number for scientific operations: ";
        cin >> num2;
    }

    void displayScientificResults() {
        cout << "\nScientific Calculator Results:" << endl;
        cout << "Power (num1^num2): " << pow(num1, num2) << endl;
        cout << "Square root of first number: " << sqrt(num1) << endl;
        cout << "Logarithm of first number: " << log(num1) << endl;
        cout << "Sine of first number (in radians): " << sin(num1) << endl;
    }
};

class HybridCalculator : public SimpleCalculator, public ScientificCalculator {
public:
    void performCalculations() {
        // Using SimpleCalculator functions
        SimpleCalculator::getInput();
        displaySimpleResults();

        // Using ScientificCalculator functions
        ScientificCalculator::getInput();
        displayScientificResults();
    }
};

int main() {
    HybridCalculator calc;
    calc.performCalculations();
    return 0;
}

   