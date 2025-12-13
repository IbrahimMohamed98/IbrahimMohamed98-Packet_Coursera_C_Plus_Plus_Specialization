#include <iostream>
int main() {
    using namespace std;
    float radius = 0;
    const float pi = 3.14f;
    cout << "Enter radius: ";
    cin >> radius;
    //pi = 5;  // This line will cause a compilation error because 'pi' is a const variable.

    float area = pi * radius * radius;
    float circumference = pi * 2 * radius;
    cout << "Area is : " << area << endl;
    cout << "Circumference is : " << circumference << endl ;

    return 0;
}