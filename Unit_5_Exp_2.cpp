#include <iostream>
using namespace std;

template <typename T>
class Calculator {
T a, b;

public:
Calculator(T x, T y) {
a = x;
b = y;
}

T add() {
return a + b;
}

T subtract() {
return a - b;
}

T multiply() {
return a * b;
}

T divide() {
if (b == 0) {
throw "Division by zero!";
}
return a / b;
}

void display() {
cout << "Addition: " << add() << endl;
cout << "Subtraction: " << subtract() << endl;
cout << "Multiplication: " << multiply() << endl;

try {
cout << "Division: " << divide() << endl;
 }
catch (const char *msg) {
cout << msg << endl;
}
}
};

int main() {
Calculator<int> c1(10, 5);

cout << "Integer Calculator" << endl;
c1.display();

Calculator<float> c2(10.5, 2.5);

cout << "\nFloat Calculator" << endl;
c2.display();

return 0;
}
