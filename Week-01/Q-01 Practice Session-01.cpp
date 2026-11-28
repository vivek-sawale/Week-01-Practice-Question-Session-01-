#include <iostream>
using namespace std;

class Rectangle{
    private:
    double length = 0.0;
    double width = 0.0;
    
    public:
    void setData(double l , double w){
        length = l;
        width = w;
    }
    
    double area(){
        return length * width;
    }
    
    double perimeter(){
       return 2 * ( length + width );
    }
};

int main(){
    Rectangle r1 , r2;
    
    r1.setData(10 , 5);
    r2.setData(7.5 , 4.2);
    
    cout << "Rectangle 1 ->Area:" << r1.area() << "| Perimeter:" << r1.perimeter() << "\n";
    cout << "Rectangle 1 ->Area:" << r2.area() << "| Perimeter:" << r2.perimeter();
    
    return 0;
}
