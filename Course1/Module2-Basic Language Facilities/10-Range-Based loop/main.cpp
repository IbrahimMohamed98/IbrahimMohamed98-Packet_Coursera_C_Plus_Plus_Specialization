#include <iostream>


using namespace std;
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    // Traditional for loop to iterate over the array
    for (size_t i = 0; i < 5; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
    // Using range-based for loop to iterate over the array
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    //using range-based for loop with reference to modify the original array
    for (int &num : arr) {
        num *= 2; // Double each element
        cout << num << " ";
    }
    cout << endl;
    //using range-based for loop with const reference to prevent modification
    for (const int &num : arr) {
        cout << num << " "; // Just print each element
    }
    cout << endl;
    // Using range-based for loop with initializer list
    for (int num : {10, 20, 30, 40, 50}) {
        cout << num << " ";
    }
    cout << endl;


    int *begin = std::begin(arr);
    int *end = std::end(arr);
    while(begin != end)
    {
        cout << *begin << " ";
        ++begin;
    }
    return 0;
}
