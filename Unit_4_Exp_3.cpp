#include <iostream>
using namespace std;

class Employee {
protected:
int id;
float salary;

public:
Employee(int i, float s) {
id = i;
salary = s;
}

void setSalary(float salary) {
this->salary = salary;
}

virtual void calculateSalary() = 0;

virtual void display() = 0;

virtual ~Employee() {}
};

class Manager : public Employee {
public:
Manager(int i, float s) : Employee(i, s) {}

void calculateSalary() override {
salary = salary + 5000;
}

void display() override {
cout << "Employee ID: " << id << endl;
cout << "Total Salary: " << salary << endl;
}
};

int main() {
Manager m(101, 30000);

Employee *ptr = &m;

ptr->calculateSalary();
ptr->display();

return 0;
}
