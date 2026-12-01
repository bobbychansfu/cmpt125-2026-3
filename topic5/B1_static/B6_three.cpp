// topic5b -- one keyword static - three unrelated jobs.
#include <iostream>
using namespace std;

static int fileOnly = 0;                 // 1. FILE SCOPE: visible only in this file

void tally() {
    static int calls = 0;                // 2. INSIDE A FUNCTION: one copy, long life
    calls++; fileOnly++;
    cout << "    calls=" << calls << "  fileOnly=" << fileOnly << "\n";
}

class Shape {
    static int howMany;                  // 3. INSIDE A CLASS: one copy for all objects
  public:
    Shape()  { howMany++; }
    ~Shape() { howMany--; }
    static int count() { return howMany; }
};
int Shape::howMany = 0;

int main() {
    cout << "  a static local counts calls:\n";
    tally(); tally(); tally();
    cout << "  a static member counts objects:\n";
    { Shape a, b; cout << "    shapes alive " << Shape::count() << "\n"; }
    cout << "    after the block " << Shape::count() << "\n";
    cout << "  only 2 and 3 are related -- both mean one copy, long life.\n";
    cout << "  the first is about who can SEE the name, not how long it lives.\n";
    return 0;
}
