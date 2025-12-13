#include <iostream>

using namespace std;


// Function to add two integers
int add(int a, int b) {
    return a + b;
}
// Function to add two doubles
double add(double a, double b) {
    return a + b;
}

int main() {
    int intA = 5, intB = 10;
    double doubleA = 5.5, doubleB = 10.5;

    // Calling the integer version of add
    cout << "Sum of integers: " << add(intA, intB) << endl;

    // Calling the double version of add
    cout << "Sum of doubles: " << add(doubleA, doubleB) << endl;

    return 0;
}