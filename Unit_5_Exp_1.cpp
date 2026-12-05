#include <iostream>
using namespace std;

template <typename T>
T findMax(T a, T b) {
return (a > b) ? a : b;
}

template <typename T>
T findMin(T a, T b) {
return (a < b) ? a : b;
}

template <typename T>
void swapValues(T &a, T &b) {
T temp = a;
a = b;
b = temp;
}

int main() {
int a = 10, b = 20;

cout << "Maximum: " << findMax(a, b) << endl;
cout << "Minimum: " << findMin(a, b) << endl;

swapValues(a, b);

cout << "After Swapping: " << a << " " << b << endl;

float x = 3.5, y = 2.5;

cout << "Maximum Float: " << findMax(x, y) << endl;
cout << "Minimum Float: " << findMin(x, y) << endl;

return 0;
}
