// topic5a -- why a base class needs a virtual destructor.
#include <iostream>
using namespace std;

class Shape {                            
  public:
    ~Shape() { cout << "  ~Shape\n"; }     // no 'virtual' destructor
    virtual double area() { return 0.0; }
};

class Polygon : public Shape {
    double *xs, *ys;                     // a polygon stores its corners (x1,y1), (x2,y2), ...
  public:
    Polygon(int n) : xs(new double[n]), ys(new double[n]) {}
    ~Polygon() { delete[] xs; delete[] ys; cout << "  ~Polygon freed the corners\n"; }
    double area() override { return 0.0; }
};

class VShape {                           // with 'virtual' destructor
  public:
    virtual ~VShape() { cout << "  ~VShape\n"; }
    virtual double area() { return 0.0; }
};

class VPolygon : public VShape {
    double *xs, *ys;
  public:
    VPolygon(int n) : xs(new double[n]), ys(new double[n]) {}
    ~VPolygon() override { delete[] xs; delete[] ys; cout << "  ~VPolygon freed the corners\n"; }
    double area() override { return 0.0; }
};

int main() {
    cout << "delete through Shape* (destructor NOT virtual):\n";
    Shape *p = new Polygon(1000);        // 1000 corners = 16000 bytes
    delete p;                            // ~Polygon never runs
    cout << "  ^ ~Polygon never ran.  16000 bytes leaked.\n\n";

    cout << "delete through VShape* (destructor virtual):\n";
    VShape *q = new VPolygon(1000);
    delete q;
    cout << "  ^ both ran, in the right order.\n";
    return 0;
}
