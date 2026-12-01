  // Square was added long after totalArea() was written.  totalArea() did not change.

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Shape {    // the interface: WHAT every shape can do
  public:
    virtual ~Shape() {}
    virtual double area() = 0;
    virtual string name() = 0;
    virtual bool hasCorners() = 0;
};

class Circle : public Shape {
    double r;
  public:
    Circle(double rad) : r(rad) {}
    double area() override { return 3.14159 * r * r; }
    string name() override { return "circle"; }
    bool hasCorners() override { return false; }
};

class Rectangle : public Shape {
    double w, h;
  public:
    Rectangle(double wd, double ht) : w(wd), h(ht) {}
    double area() override { return w * h; }
    string name() override { return "rectangle"; }
    bool hasCorners() override { return true; }
};

class Triangle : public Shape {
    double b, h;
  public:
    Triangle(double bs, double ht) : b(bs), h(ht) {}
    double area() override { return 0.5 * b * h; }
    string name() override { return "triangle"; }
    bool hasCorners() override { return true; }
};

/* Polymorphic function: works for any shape, even ones added later. */

double totalArea(vector<Shape *> &v) {
    double total = 0;
    for (Shape *s : v) total += s->area();
    return total;
}

/* ----- this class added later. Nothing above was touched. ------- */

class Square : public Shape {         
    double side;
  public:
    Square(double s) : side(s) {}
    double area() override { return side * side; }
    string name() override { return "square"; }
    bool hasCorners() override { return true; }
};

/* ---------------------------------------------------------------- */

int main() {
    vector<Shape *> v = { new Circle(1), new Rectangle(3, 4),
                          new Triangle(6, 2), new Square(5) };
    for (Shape *s : v)
        cout << "  " << s->name() << "  area " << s->area()
             << (s->hasCorners() ? "  (has corners)" : "") << "\n";

    for (Shape *s : v) delete s;
    return 0;
}
