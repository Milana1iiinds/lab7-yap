#include <iostream>
using namespace std;

double areaCircle(double r, double pi = 3.14159) {
    return pi * r * r;
}

double areaRect(double a, double b) {
    return a * b;
}

double areaTriangle(double a, double h) {
    return 0.5 * a * h;
}

int main() {
    cout << "Circle: " << areaCircle(5) << endl;
    cout << "Rect: " << areaRect(4, 5) << endl;
    cout << "Triangle: " << areaTriangle(3, 6) << endl;
    return 0;
}