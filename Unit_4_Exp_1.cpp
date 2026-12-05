#include <iostream>
using namespace std;

class Calculator {
public:
int add(int a, int b) {
return a + b;
}

float add(float a, float b) {
return a + b;
}

int add(int a, int b, int c) {
return a + b + c;
}
};

class Distance {
int feet, inches;

public:
Distance(int f = 0, int i = 0) {
feet = f;
inches = i;
}

Distance operator+(Distance d) {
Distance temp;

temp.feet = feet + d.feet;
temp.inches = inches + d.inches;
temp.feet += temp.inches / 12;
temp.inches = temp.inches % 12;

return temp;
}

void display() {
cout << feet << " feet " << inches << " inches" << endl;
}
};

int main() {
Calculator c;

cout << "Addition: " << c.add(10, 20) << endl;
cout << "Addition: " << c.add(2.5f, 3.5f) << endl;
cout << "Addition: " << c.add(10, 20, 30) << endl;

Distance d1(5, 8), d2(3, 7);
Distance d3 = d1 + d2;

cout << "Total Distance: ";
d3.display();

return 0;
}
