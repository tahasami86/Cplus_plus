/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

void displayArea(double area){
    cout << "Area: " << area << endl;
}

void displayArea(string shape,double Area){
    cout << "shape: " << shape << ", Area: " << Area << endl;
}

class shape{
    
    public:
    virtual void draw(){
        cout << "Drawing"  << endl;
    }
    
    virtual double area(){
        
        return 0;
    }
    ~shape(){}
};

class Circle: public shape {
  
  private:
    double radius;
    
    public:
    Circle(double r): radius(r){}

    void draw () override {
        cout << "Drawing Circle" << endl;
    }

    double area() override {
        return 3.14 * radius * radius;
    }
    
};

class Rectangle: public shape{
    private:
        double width,height;

    public:
        Rectangle(double w,double h): width(w),height(h){}

        void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
    double area() override {
        return width * height;
    }
};

class Triangle: public shape {
    private:
        double base,height;
    public:
        Triangle(double b, double h): base(b),height(h){}
        void draw() override {
            cout << "Drawing Triangle" << endl;
        }
        double area() override {
            return 0.5 * base * height;
        }
};

int main()
{
    int SIZE=3;
    shape *shapes[3];
    
    shapes[0] = new Circle(4.0);
    shapes[1] = new Rectangle(6.0,4.0);
    shapes[2] = new Triangle(10.0,5.0);
    
    for(int i=0;i<SIZE;i++){
        
        shapes[i]->draw();
        cout << "Area: " << shapes[i]->area() << endl;
    }
    
    cout << "[Oveload Function output]" << endl;
    displayArea(20.0);
    displayArea("Circle",40);
    for (int i=0;i<SIZE;i++){
        delete shapes[i];
    }

    return 0;
}