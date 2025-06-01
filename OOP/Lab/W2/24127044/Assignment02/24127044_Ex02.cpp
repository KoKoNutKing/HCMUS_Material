//Start-You can add your include statements here
#include <iostream>
#include <iomanip>

#include "Point.h"
#include "Triangle.h"

using namespace std;
//End-You can add your include statements here

//Don't change this main function
int main() {
    // ---------------------------
    // Test Point Class
    // ---------------------------
    cout << "Testing Point class:\n";

    Point p1, p2;
    cout << "Enter Point 1:\n";
    p1.input();
    cout << "Enter Point 2:\n";
    p2.input();

    cout << "\nPoint 1: ";
    p1.output();
    cout << "\nPoint 2: ";
    p2.output();

    cout << "\n\nDistance between Point 1 and Point 2: "
         << fixed << setprecision(2) << p1.distanceTo(p2);

    cout << "\nDistance from Point 1 to Ox: " << p1.distanceToOx();
    cout << "\nDistance from Point 1 to Oy: " << p1.distanceToOy();

    cout << "\nDistance from Point 2 to Ox: " << p2.distanceToOx();
    cout << "\nDistance from Point 2 to Oy: " << p2.distanceToOy();
    cout << "\n\n";

    // ---------------------------
    // Test Triangle Class
    // ---------------------------
    cout << "Testing Triangle class:\n";
    Triangle t;
    t.input();

    cout << "\nTriangle info:\n";
    t.output();

    if (t.isValidTriangle()) {
        cout << "\nTriangle is valid.\n";
        cout << "Type: " << t.type() << "\n";
        cout << "Perimeter: " << fixed << setprecision(2) << t.perimeter() << "\n";
        cout << "Area: " << fixed << setprecision(2) << t.area() << "\n";
        cout << "Centroid G = ";
        t.centerG().output();
        cout << endl;
    } else {
        cout << "\nNot a valid triangle.\n";
    }

    return 0;
}