#include <iostream>
using namespace std;

class Temperature{
    private:
    double celcius = 0.0;
    
    public:
    void setCelcius(double c){
        if ( c>= -273.15 ){
            celcius = c;
        }
        
        else {
            cout<<"Invalid Temperature\n";
        }
    }
    
    double getCelcius(){
        return celcius;
    }
    
    double getFahrenhit(){
      return ( celcius * 9.0 / 5.0 ) + 32.0;  
    }
};

int main (){
    Temperature t;
    
    t.setCelcius(25.0);
    cout << "C:" << t.getCelcius() << " | F:" << t.getFahrenhit() << " \n ";
    
    t.setCelcius(-300.0);
    cout << "C:" << t.getCelcius() << " | F:" << t.getFahrenhit() << " \n ";
    
    t.setCelcius(-10.0);
    cout << "C:" << t.getCelcius() << " | F:" << t.getFahrenhit() << " \n ";
    
    
    return 0;
}
