#include <iostream>
using namespace std;

class Vechile {
    private:
        string brand;
        int year;
    public:
        Vechile(string b, int y) : brand(b) , year(y) {
            //cout << "Vechile Created:";
        }
        void displayInfo(){
            cout << "Brand:" << brand << endl << "Year:" "(" << year << ")" << endl;
        }

        void startEngine(){
            cout << "Engine started " << brand << endl;
        }
};


class Car: public Vechile {
    private:
        int numDoors;
    public:
    Car(string b, int y, int doors) : Vechile(b,y),numDoors(doors){}  

    void displayCarInfo(){
        displayInfo();
        cout << "Doors: " << numDoors << endl;
    }

    void honk(){
        cout << "Beep Beep!" << endl;
    }

};

class ElectricCar: public Car {
    private:
        int batteryLife;
    public:
        ElectricCar(string y, int b,int doors,int batterylife): Car(y,b,doors),batteryLife(batterylife) {}
        void chargeBattery(){
            cout << "Charging the battery" << endl;
        }
        void displayElectricCarInfo(){
            displayCarInfo();
            cout << "Car has battery life: " << batteryLife << endl;
        }

};

class GPS {
    public:
        void getLocation(){
            cout << "Getting GPS location... " << endl;
        }
};

class SmartElectricCar: public ElectricCar , public GPS {
    public:
    SmartElectricCar(string brand,int year,int doors, int batterylife): ElectricCar(brand,year,doors,batterylife) {
        cout << "===== Creating SmartElectricCar Object =====" << endl;
    }
    void displaySmartFeatures(){
        cout << "Displaying Smart Features " << endl;
        displayElectricCarInfo();
        getLocation();
    }

    void enableAutoPilot(){
        cout << "Enabling Auto Pilot" << endl;
    }

};

int main()
{
    SmartElectricCar car("Tesla",2020,4,95);
    //Car car2("Tesla",2022,6);

    cout << "\n=== Testing Vehicle and Car Methods ===\n";
    car.startEngine(); // From Vechile
    car.honk(); // From Car
    
    cout << "\n=== Testing ElectricCar Features ===\n";
    car.chargeBattery(); // From ElectricCar
    car.displayElectricCarInfo(); // From ElectricCar

    cout << "\n=== Testing GPS (Multiple Inheritance) ===\n";
    car.getLocation(); // From GPS

    cout << "\n=== Testing SmartElectricCar Exclusive Features ===" << endl;
    car.enableAutoPilot(); // From SmartElectricCar
    car.displaySmartFeatures(); // From SmartElectricCar
    return 0;
}