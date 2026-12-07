#include <iostream>
#include <vector>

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

void subsets(const vector<int>& numbers, int index, vector<int>& current, int& count) {
    if (index == numbers.size()) {
        count++;
        cout << count << ". {";
        for (size_t i = 0; i < current.size(); i++) {
            if (i > 0) {
                cout << ", ";
            }
            cout << current[i];
        }
        cout << "}" << endl;
        return;
    }
    subsets(numbers, index + 1, current, count);
    current.push_back(numbers[index]);
    subsets(numbers, index + 1, current, count);
    current.pop_back();
}

int main() {
    cout << "Ханойские башни (3 диска):" << endl;
    int moves = 0;
    hanoi(3, 'A', 'C', 'B', moves);
    cout << "Всего ходов: " << moves << endl;

    cout << endl;
    cout << "Подмножества множества {1, 2, 3}:" << endl;
    vector<int> numbers = {1, 2, 3};
    vector<int> current;
    int count = 0;
    subsets(numbers, 0, current, count);
    cout << "Всего подмножеств: " << count << endl;
    return 0;
}
