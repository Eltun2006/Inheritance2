 

#include <iostream>
#include <string>
using namespace std;
 
class Car {
public:
    string carBrand;   
    int    speed;      

    Car(string brand, int speed) {
        this->carBrand = brand;
        this->speed = speed;
    }

    void drive() {
        cout << carBrand << " yolda sürülür, sürət: " << speed << " km/h" << endl;
    }
};

 
class Aircraft {
public:
    int altitudeLimit;   

    Aircraft(int altitude) {
        this->altitudeLimit = altitude;
    }

    void fly() {
        cout << "Uçuşa keçilir! Maksimum hündürlük: " << altitudeLimit << " m" << endl;
    }
};
 
class FlyingCar : public Car, public Aircraft {
public:
    string model;
 
    FlyingCar(string model, string brand, int speed, int altitude)
        : Car(brand, speed), Aircraft(altitude)  
    {
        this->model = model;
    }

    void show() {
        cout << "Model: " << model << endl;
        cout << "Marka: " << carBrand << endl;  
        cout << "Sürət: " << speed << " km/h" << endl;
        cout << "Hündürlük: " << altitudeLimit << " m" << endl; 
    }
};

int main() {
    FlyingCar fc("AeroX", "Tesla", 250, 3000);

    fc.show();
    fc.drive();
    fc.fly();  

    return 0;
}