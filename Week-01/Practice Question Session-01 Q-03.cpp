#include <iostream>
#include <string>
using namespace std;

class Car{
    private:
    string brand;
    int speed = 0;
    
    public:
    void setData( string b , int s){
        brand = b;
        speed = s;
    }
    
    void accelerate(){
        speed = speed + 20;
    }
    
    void brake(){
        speed = speed - 20;
        if ( speed < 0){
            speed = 0;
        }
    }
    
    void show(){
        cout << brand << " is moving at"<< " " << speed << "km/h\n";
        
    }
};

int main (){
    Car c1 , c2;
    
    c1.setData("Toyota",50);
    c2.setData("Randi",8);
    
    c1.accelerate();
    c1.accelerate();
    
    c2.brake();
    
    c1.show();
    c2.show();
    
    
    return 0;
}
