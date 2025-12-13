#include <iostream>
#include "math.h"
using namespace std;

//prototypes


int main()
{
    int x, y;
    cout << "Enter x: ";
    cin >> x;

    cout << "Enter y: ";
    cin >> y;

    int result = add(x , y);

    cout <<"result is : " << result << endl;
    return 0;
}


