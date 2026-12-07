#include <iostream>

using namespace std;

void hanoi(int n, char from, char to, char aux, int& count) {
    if (n == 0) {
        return;
    }
    hanoi(n - 1, from, aux, to, count);
    count++;
    cout << count << ". Диск " << n << ": " << from << " -> " << to << endl;
    hanoi(n - 1, aux, to, from, count);
}

int main() {
    cout << "Ханойские башни (3 диска):" << endl;
    int moves = 0;
    hanoi(3, 'A', 'C', 'B', moves);
    return 0;
}
