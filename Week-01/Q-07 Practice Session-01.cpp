#include <iostream> 
#include <string>
using namespace std;

class Book{
    private:
    string title;
    bool available = true;
    
    public:
    
    void setTitle(string t){
        title = t;
        available = true;
    }
    
    void issue(){
        if (available){
            available = false;
            cout << "Issued:" << title << "\n";
        }
        
        else{
            cout << "Sorry!" << title << "is already issued\n";
        }
    }
};

class Library{
    public:
    void issueBook(Book  &b){
        b.issue();
    }
};

int main(){
    Book b1 , b2 , b3;
    b1.setTitle(" C++ Primer");
    b2.setTitle(" Data Structures");
    b3.setTitle("Clean Code");
    
    Library lib;
    lib.issueBook(b1);
    lib.issueBook(b2);
    lib.issueBook(b3);
    
    lib.issueBook(b1);
    return 0;
}
