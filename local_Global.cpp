#include <iostream>
using namespace std;

// Global variable
int number = 100;

int main()
{
    // Local variable
    int number = 50;

    cout << "Local: " << number << endl;

    cout << "Global: " << ::number << endl;

    return 0;
}


// Here, :: is called the Scope Resolution Operator.
// - number → Accesses the local variable.
// - ::number → Accesses the global variable.