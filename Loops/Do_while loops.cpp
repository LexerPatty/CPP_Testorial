// A do-while loop executes the code at least once, even if the condition is false.
// Real-life example: An ATM asks you to enter your PIN at least once.

#include <iostream>
using namespace std;

int main() {

    int i = 1;

    do {
        cout << i << endl;
        i++;

    } while (i <= 5);

    return 0;
}