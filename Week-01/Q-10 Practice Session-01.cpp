// Q10: Library Management System - Simple 5-Partition Style

// Partition 1: Headers
#include <iostream>
#include <string>
using namespace std;

// Partition 2: Class 1 - Book
class Book {
private:
    int id = 0;
    string title;
    bool available = true;

public:
    // Partition 3: Setter
    void setData(int i, string t) {
        id = i;
        title = t;
        available = true;
    }

    // Partition 4: Worker Functions & Getter
    int getId() {
        return id;
    }

    void issue(string memberName) {
        if (available) {
            available = false;
            cout << "Issued '" << title << "' to " << memberName << "\n";
        } else {
            cout << "Error: '" << title << "' is already issued!\n";
        }
    }

    void returnBack(string memberName) {
        if (available) {
            cout << "Error: '" << title << "' is already available!\n";
        } else {
            available = true;
            cout << memberName << " returned '" << title << "'\n";
        }
    }

    void show() {
        cout << "ID: " << id << " | Title: " << title << " | Status: ";
        if (available) {
            cout << "Available\n";
        } else {
            cout << "Issued\n";
        }
    }
};

// Class 2 - Member
class Member {
private:
    string name;

public:
    void setData(string n) {
        name = n;
    }

    string getName() {
        return name;
    }
};

// Class 3 - Library
class Library {
private:
    Book books[5];
    int count = 0;

public:
    void addBook(int id, string title) {
        if (count >= 5) {
            cout << "Error: Library is full!\n";
            return;
        }
        books[count].setData(id, title);
        count++;
    }

    void issueBook(int id, Member &m) {
        for (int i = 0; i < count; i++) {
            if (books[i].getId() == id) {
                books[i].issue(m.getName());
                return;
            }
        }
        cout << "Error: Book ID " << id << " is not available in this library.\n";
    }

    void returnBook(int id, Member &m) {
        for (int i = 0; i < count; i++) {
            if (books[i].getId() == id) {
                books[i].returnBack(m.getName());
                return;
            }
        }
        cout << "Error: Book ID " << id << " is not available in this library.\n";
    }

    void displayBooks() {
        cout << "\n--- Library Books ---\n";
        for (int i = 0; i < count; i++) {
            books[i].show();
        }
        cout << "---------------------\n\n";
    }
};

// Partition 5: main()
int main() {
    Library lib;
    Member m1, m2;

    m1.setData("Aarav");
    m2.setData("Neha");

    // 1. Add books
    lib.addBook(101, "C++ Primer");
    lib.addBook(102, "Data Structures");
    lib.displayBooks();

    // 2. Valid & Invalid Issue
    lib.issueBook(101, m1);   // Valid
    lib.issueBook(101, m2);   // Invalid: already issued
    lib.issueBook(999, m2);   // Invalid: book not found

    // 3. Valid & Invalid Return
    lib.returnBook(101, m1);  // Valid
    lib.returnBook(101, m1);  // Invalid: already available

    lib.displayBooks();

    return 0;
}
