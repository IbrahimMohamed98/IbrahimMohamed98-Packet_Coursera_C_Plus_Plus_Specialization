#include <iostream>

using namespace std;

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

void swapByPointer(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swapByReference(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 10;
    int y = 20;     

    cout << "Before swap: " << endl;
    cout << "x = " << x << ", y = " << y << endl;
    swap(x, y);
    cout << "After swap by pointer: " << endl;
    cout << "x = " << x << ", y = " << y << endl;

    cout << "Before swap by pointer: " << endl;
    cout << "x = " << x << ", y = " << y << endl;
    swapByPointer(&x, &y);
    cout << "After swap by pointer: " << endl;
    cout << "x = " << x << ", y = " << y << endl;

    cout << "Before swap by reference: " << endl;
    cout << "x = " << x << ", y = " << y << endl;
    swapByReference(x, y);
    cout << "After swap by reference: " << endl;
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}