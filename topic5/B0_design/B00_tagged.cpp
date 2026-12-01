#include <iostream>
using namespace std;

enum Kind { CIRCLE, RECTANGLE, TRIANGLE };

struct Shape {
    Kind   kind;
    double a, b;       // circle: a = radius, b unused
};                                      

double area(const Shape &s) {
    switch (s.kind) {
      case CIRCLE:    return 3.14159 * s.a * s.a;
      case RECTANGLE: return s.a * s.b;
      case TRIANGLE:  return 0.5 * s.a * s.b;
    }
    return 0;
}

const char *name(const Shape &s) {
    switch (s.kind) {
      case CIRCLE:    return "circle";
      case RECTANGLE: return "rectangle";
      case TRIANGLE:  return "triangle";
    }
    return "?";
}

bool hasCorners(const Shape &s) {
    switch (s.kind) {
      case CIRCLE:    return false;
      case RECTANGLE: return true;
      case TRIANGLE:  return true;
    }
    return false;
}

int main() {
    Shape shapes[] = { {CIRCLE, 1, 0}, {RECTANGLE, 3, 4}, {TRIANGLE, 6, 2} };
    double total = 0;
    for (const Shape &s : shapes) {
        cout << "  " << name(s) << "  area " << area(s)
             << (hasCorners(s) ? "  (has corners)" : "") << "\n";
        total += area(s);
    }
    cout << "  total " << total << "\n";
    return 0;
}
