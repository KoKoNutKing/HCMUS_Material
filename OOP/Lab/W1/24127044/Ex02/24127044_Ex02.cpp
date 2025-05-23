#include <iostream>
#include <iomanip>

#include "point.h"
#include "triangle.h"

using namespace std;

int main() {
    Point A, B;
    cout << "Input point A:\n";
    input(A);
    cout << "Input point B:\n";
    input(B);
    cout << "Point A: ";
    output(A);
    cout << "\nPoint B: ";
    output(B);
    cout << "\n";
    cout << "Distance from A to B: " << distanceAB(A, B) << "\n";
    cout << "Distance from A to Ox: " << distanceToOx(A) << "\n";
    cout << "Distance from A to Oy: " << distanceToOy(A) << "\n";
    cout << "Distance from B to Ox: " << distanceToOx(B) << "\n";
    cout << "Distance from B to Oy: " << distanceToOy(B) << "\n";
    Triangle t;
    cout << "Input triangle:\n";
    input(t);

    cout << "\nTriangle: ";
    output(t);
    cout << "\n";
    if (!isValidTriangle(t)) {
        cout << "This is not a valid triangle.\n";
        return 0;
    }
    cout << fixed << setprecision(3);
    cout << "Type of triangle: " << triangleType(t) << "\n";
    cout << "Perimeter: " << perimeter(t) << "\n";
    cout << "Area: " << area(t) << "\n";
    Point g = centroid(t);
    cout << "Centroid (G): ";
    output(g);
    cout << "\n";
    return 0;
}