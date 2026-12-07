#include <iostream>
#include <stdexcept>
using namespace std;

double areaCircle(double r) {
    if (r < 0) {
        throw invalid_argument("Radius cannot be negative!");
    }
    return 3.14159 * r * r;
}

int main() {
    try {
        cout << "Area: " << areaCircle(-5) << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}