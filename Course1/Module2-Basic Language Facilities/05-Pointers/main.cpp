#include <iostream>
using namespace std;
int main()
{ 
    int x = 10;        
    cout << "address of x: " << &x << endl;

    int *ptr = &x;
    cout << "address stored in ptr: " << ptr << endl;
    cout << "value pointed to by ptr: " << *ptr << endl;

    void *vptr = &x;
    cout << "address stored in vptr: " << vptr << endl;
    cout << "value pointed to by vptr: " << *(static_cast<int*>(vptr)) << endl;

    void *nptr = nullptr;
    cout << "nptr value is: " << nptr << endl;
    return 0;
}