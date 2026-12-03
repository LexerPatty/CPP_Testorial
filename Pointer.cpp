// POINTER IS A VARIABLE THAT HOLDS THE MEMORY ADDRESS OF ANOTHER VARIABLE.

#include <iostream>
using namespace std;

int main() {

    int num = 10;       // Normal variable
    int* ptr = &num;    // Pointer variable

    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Value of ptr (Address of num): " << ptr << endl;
    cout << "Value pointed by ptr: " << *ptr << endl;

    return 0;
}

