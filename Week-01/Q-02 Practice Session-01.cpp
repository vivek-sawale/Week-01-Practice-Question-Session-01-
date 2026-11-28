#include <iostream>
#include <string>
using namespace std;


class Student {
private:
    string name;
    double marks = 0.0;

public:
    
    void setData(string n, double m) {
        name = n;
        marks = m;
    }

   
    void show() {
        cout << "Name: " << name << " | Marks: " << marks << "\n";
    }

    string getName() {
        return name;
    }

    double getMarks() {
        return marks;
    }
};


int main() {
    Student s1, s2, s3;

    s1.setData("Rohan", 82.5);
    s2.setData("Priya", 94.0);
    s3.setData("Aman", 88.5);

    s1.show();
    s2.show();
    s3.show();

    Student top = s1;
    if (s2.getMarks() > top.getMarks()) {
        top = s2;
    }
    if (s3.getMarks() > top.getMarks()) {
        top = s3;
    }

    cout << "Topper: " << top.getName() << " ("  << top.getMarks() << " marks)";

    return 0;
}
