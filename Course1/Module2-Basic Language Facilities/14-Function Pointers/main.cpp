#include <iostream>

using namespace std;

// Function to greet a user with a default message
void greet(const string &name, const string &message = "Welcome to the C++ course!") {
    cout << "Hello, " << name << "! " << message << endl;
}
void endProgram() {
    cout << "Program has ended. Goodbye!" << endl;
}
int main() {
    atexit(endProgram);
    //make a pointer to the greet function
    void (*greetPtr)(const string &, const string &) = greet;
    // Calling greet using the function pointer with both arguments
    greetPtr("Alice", "Glad to have you here!");

    // Calling greet using the function pointer with only the name, using the default message
    (*greetPtr)("Bob", "Welcome to the C++ course!");
    
    cout << "End of main function." << endl;
    return 0;
}