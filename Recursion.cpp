// Recursion is a process in which a function calls itself repeatedly until a particular condition is met.
// In simple words, when a function calls itself, it is called recursion.



#include <iostream>
using namespace std;

void printNumber(int n) {

    if (n > 5) {
        return;
    }

    cout << n << endl;

    printNumber(n + 1);
}

int main() {

    printNumber(1);

    return 0;
}



// Function call	Condition	Action
// printNumber(1)	1 > 5 (False)	Prints 1
// printNumber(2)	2 > 5 (False)	Prints 2
// printNumber(3)	3 > 5 (False)	Prints 3
// printNumber(4)	4 > 5 (False)	Prints 4
// printNumber(5)	5 > 5 (False)	Prints 5
// printNumber(6)	6 > 5 (True)	Stops