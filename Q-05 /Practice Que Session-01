#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    double salary = 0.0;

public:
    void setData(string n, double s) {
        name = n;
        if (s >= 0) {
            salary = s;
        } else {
            cout << "Invalid salary rejected\n";
        }
    }

    string getName() {
        return name;
    }

    double getSalary() {
        return salary;
    }

    void raiseSalary(double percent) {
        if (percent > 0) {
            salary = salary + (salary * percent / 100.0);
        } else {
            cout << "Invalid raise percent\n";
        }
    }
};

int main() {
    Employee e1, e2;

    // 1. Valid case + 10% raise
    e1.setData("Asha", 50000);
    cout << e1.getName() << " Salary: " << e1.getSalary() << "\n";
    e1.raiseSalary(10);
    cout << e1.getName() << " After 10% Raise: " << e1.getSalary() << "\n";

    // 2. Invalid negative salary case
    e2.setData("Ravi", -5000);
    cout << e2.getName() << " Salary: " << e2.getSalary();

    return 0;
}
