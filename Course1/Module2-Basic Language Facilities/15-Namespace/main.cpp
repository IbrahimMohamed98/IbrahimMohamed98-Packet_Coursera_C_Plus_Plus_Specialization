#include <iostream>

using namespace std;

//Defining a custom namespace
namespace avg{
    float calculate(float a, float b){
        return (a + b) / 2;
    }
}

namespace basic{
    float add(float a, float b){
        return a + b;
    }
}

int main() {
    // Using the standard namespace to access cout and endl
    cout << "Hello, World! This program demonstrates the use of namespaces in C++." << endl;

    // Using the custom namespaces to call their functions
    float num1 = 10.5, num2 = 20.5;
    cout << "Average of " << num1 << " and " << num2 << " is: " << avg::calculate(num1, num2) << endl;
    cout << "Sum of " << num1 << " and " << num2 << " is: " << basic::add(num1, num2) << endl;

    return 0;
}