// Call by Value : copies the values from actual parameters to formal parameters. Changes made to the formal parameters do not affect the actual parameters.

// Call by Reference : copies the address of actual parameters to formal parameters. Changes made to the formal parameters affect the actual parameters.


#include <iostream>
using namespace std;

void test(int &x, int y){ // Formal parameters
    x += 5;
    y *= 2;
}

int main(){
    int a = 3, b = 4;  // Actual parameters
    test(a, b);
    cout << "a: " << a << endl; // Output: a: 8
    cout << "b: " << b << endl; // Output: b: 4
}

