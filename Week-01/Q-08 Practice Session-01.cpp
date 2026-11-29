#include <iostream>
using namespace std;

class WashingMachine{
    private:
    void fillWater(){
        cout << "1. Filling Water...\n";
    }
    
    void wash(){
        cout << "2. Washing cloths...\n";
    }
    
    void rinse(){
        cout << "3. Rinsing cloths...\n";
    }
    
    void spin(){
        cout << "4. Spinning cloths...\n";
    }
    
    void dry(){
        cout << "5. Drying cloths...\n";
    }
    
    public:
    void start(){
        fillWater();
        wash();
        rinse();
        spin();
        dry();
        
        cout << "Washing complete!\n";
    }
};  


int main(){
    WashingMachine WM;
    WM.start();
    
    return 0;
}
