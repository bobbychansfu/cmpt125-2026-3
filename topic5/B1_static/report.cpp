#include "shape.h"
#include <iostream>
using namespace std;

int main() {
    Shape s1, s2;
    cout << "  shapesDrawn = " << shapesDrawn << "\n";
    {
        Shape s3;
        cout << "  shapesDrawn = " << shapesDrawn << "\n";
    }
    cout << "  shapesDrawn = " << shapesDrawn << "\n";
    return 0;
}