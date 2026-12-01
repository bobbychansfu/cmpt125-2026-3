#include "shape.h"

int shapesDrawn = 0;   // global: live for the whole program
static int nextSerial = 1;  // static: live for the whole program, but only visible in this file

Shape::Shape() {
    shapesDrawn++;
}

Shape::~Shape() {
    shapesDrawn--;
}