#include <iostream>

int main()
{
    using namespace std;
    cout << "Hello World! "<< 45 << " " <<8.2f << endl;

    int age;
    cout << "tell me your age: ";
    cin >> age;
    cout << "your age is: " << age <<endl;
    char buffer[512];
    cout << "What is your name? ";
    cin >> buffer;
    cout << "Your name is " << buffer << endl;

    return 0;
}
