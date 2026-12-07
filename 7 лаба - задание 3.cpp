#include <iostream>
#include <cmath>
using namespace std;

double areaCircle(double r, double pi = 3.14159) { return pi * r * r; }
double areaRect(double a, double b) { return a * b; }
double areaTriangle(double a, double h) { return 0.5 * a * h; }

double powerRec(double base, int exp) {
    if (exp == 0) return 1;
    return base * powerRec(base, exp - 1);
}

int main() {
    int choice;
    while (true) {
        cout << "\n1 - Circle, 2 - Rect, 3 - Triangle, 4 - Power, 0 - Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 0) break;

        if (choice == 1) {
            cout << "Area: " << areaCircle(5) << endl;
        } else if (choice == 2) {
            cout << "Area: " << areaRect(4, 5) << endl;
        } else if (choice == 3) {
            cout << "Area: " << areaTriangle(3, 6) << endl;
        } else if (choice == 4) {
            cout << "Power: " << powerRec(2, 10) << endl;
        } else {
            cout << "Wrong choice!" << endl;
        }
    }
    return 0;
}