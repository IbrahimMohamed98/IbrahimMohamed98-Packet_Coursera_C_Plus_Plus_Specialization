#include <iostream>

using namespace std;


//macro to define an inline function
#define greetInline(name) cout << "Hello, " << name << "! This is an inline function greeting." << endl;
// Function to greet a user with a default message
void greet(const string &name, const string &message = "Welcome to the C++ course!") {
    cout << "Hello, " << name << "! " << message << endl;
}
// Inline function to provide a quick greeting
inline void inlineGreet(const string &name) {
    cout << "Hello, " << name << "! This is an inline function greeting." << endl;
}

int main() {
    // Calling greet with both arguments
    greet("Alice", "Glad to have you here!");

    // Calling greet with only the name, using the default message
    greet("Bob");

    // Calling the inline function
    inlineGreet("Charlie");
    
    // Using the macro to greet
    greetInline("Diana");

    return 0;
}   