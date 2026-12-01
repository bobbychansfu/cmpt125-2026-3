#include<iostream>
using namespace std;

class Shape {
    protected:
        double x, y;
    public:
        Shape(double px, double py) : x(px), y(py) {}
        void moveTo(double px, double py) {
            x = px;
            y = py;
        }
        virtual double area() const = 0; // pure virtual function   
    
};

class Circle : public Shape {
    double r;
    public:
        Circle(double px, double py, double pr) : Shape(px, py), r(pr) {

        }
        
        double area() const override {
            return 3.14 * r * r;
        }
        void drawCircle() {
            cout << x << y << "Drawing Circle\n";
        }
};

class Rectangle : public Shape {
    double w, h;
    public:
        Rectangle(double px, double py, double pw, double ph) : Shape(px, py), w(pw), h(ph) {

        }
        
        double area() const override {
            return w * h;
        }
};

int main() {
    // Shape s(0, 0); // error with pure virtual function
    Circle c(0, 0, 5);
    Rectangle r(0, 0, 10, 20);
    c.moveTo(10, 10);
    cout << "Area of circle from Circle: " << c.area() << "<-- CORRECT \n";
    Shape*cp = &c;
    cout << "Area of circle from Shape: " << cp->area() << "<-- NOT WRONG \n";

    // polymorphism
    const Shape *shapes[] = {&c, &r};
    for (int i = 0; i < 2; i++) {
        cout << "Area through Shape " << i << ": " << shapes[i]->area() << "\n";
    }
    return 0;
}