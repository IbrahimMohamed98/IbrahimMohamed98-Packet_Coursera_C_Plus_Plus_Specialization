#include <iostream>

using namespace std;

// Function to greet a user with a default message
void greet(const string &name, const string &message = "Welcome to the C++ course!") {
    cout << "Hello, " << name << "! " << message << endl;
}


int main() {
    // Calling greet with both arguments
    greet("Alice", "Glad to have you here!");

    // Calling greet with only the name, using the default message
    greet("Bob");

    return 0;
}