#include <iostream>
#include <cmath>
using namespace std;

double powerRec(double base, int exp) {
    if (exp == 0) return 1;
    return base * powerRec(base, exp - 1);
}

double powerIter(double base, int exp) {
    double res = 1;
    for (int i = 0; i < exp; i++) {
        res *= base;
    }
    return res;
}

int main() {
    double base = 2.0;
    int exp = 10;
    
    cout << "Recursive: " << powerRec(base, exp) << endl;
    cout << "Iterative: " << powerIter(base, exp) << endl;
    cout << "std::pow:  " << pow(base, exp) << endl;
    return 0;
}