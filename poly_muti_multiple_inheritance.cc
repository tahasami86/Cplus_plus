/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

class Vehicle{
  
  protected:
    string brand;
    int speed;
    
    public:
        Vehicle(string brand,int speed): brand(brand),speed(speed) {}
        virtual void showInfo() {}
};

class Car: public Vehicle{
        protected:
            int seats;
        public:
            Car(string brand ,int speed ,int seat): Vehicle(brand,speed),seats(seat) {}
            void showInfo() override {
                cout << "brand:" << brand << endl << " speed: " << speed << endl << " seats:" << seats << endl;
        
            }
};


class Fuel{
    protected:
        string fueltype;
    public:
        Fuel(string fuel): fueltype(fuel) {}
        void showfueltype() {
            
            cout << "Fueltype: " << fueltype << endl;
        }
};

class SportsCar: public Car, public Fuel{
  
    protected:
        int horsepower;
    public:
        SportsCar(string brand ,int speed ,int seat,string fuel,int horsepower): Car(brand,speed,seat),Fuel(fuel),horsepower(horsepower) {}
        void showInfo() override {
            cout << "brand:" << brand << endl << " speed: " << speed << endl << " seats:" << seats << endl <<
            " horsepower: " << horsepower << " Fueltype: " << fueltype << endl;

        }
};

int main()
{
    SportsCar *S1 = new SportsCar("Ferrari",300,2,"Petrol-V1",650);
    Car   *V1 = new Car("SUV",150,6);
    
    V1->showInfo();
    S1->showInfo();
    
    cout << "Pointer creating and pointing to S1" << endl;
    SportsCar *s2 = (SportsCar*)S1;
    
    s2->showfueltype();
    
    delete V1;
    delete S1;
   // delete s2;

    return 0;
}