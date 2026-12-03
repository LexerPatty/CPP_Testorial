
#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 3;

    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;

    cout << endl << endl;



    // RELATIONAL OPERATOR 
    cout << (a == b) << endl;
    cout << (a != b) << endl;
    cout << (a > b) << endl;
    cout << (a < b) << endl;
    cout << (a >= b) << endl;
    cout << (a <= b) << endl;


    cout << endl << endl;



    // LOGICAL OPERATOR
    cout << (a > 5 && b < 5) << endl;
    cout << (a > 5 || b < 5) << endl;
    cout << !(a > 5) << endl;

    cout << endl << endl;


    // ASSIGNMENT OPERATOR
    a += 5;
    cout << "After += : " << a << endl;

    a -= 3;
    cout << "After -= : " << a << endl;

    a *= 2;
    cout << "After *= : " << a << endl;

    a /= 4;
    cout << "After /= : " << a << endl;


    cout << endl << endl;



    // Increment and Decrement Operators
    cout << "Before Increment: " << a << endl;
    a++;
    cout << "After Increment: " << a << endl;
    cout << "Before Decrement: " << a << endl;
    a--;
    cout << "After Decrement: " << a << endl;


    cout << endl << endl;


    // Ternary Operator
    int number = 10;
    string result = (number % 2 == 0) ? "Even" : "Odd";
    cout << "The number " << number << " is " << result << endl;




    return 0;
}






// OPERATOR PRESEDENCE
// BITWISE OPERATOR