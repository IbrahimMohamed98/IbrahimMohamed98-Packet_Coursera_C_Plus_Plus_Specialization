#include <iostream>

using namespace std;

int main()
{
    //referent
    int x = 10;
    //reference
    int &ref = x;
    x = 11;
    cout << "Value of x: " << x << endl;
    cout << "Value of ref: " << ref << endl;

    cout << "Address of x: " << &x << endl;
    cout << "Address of ref: " << &ref << endl;

    return 0;
}
