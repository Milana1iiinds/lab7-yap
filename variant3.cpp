#include <iostream>
#include <stdexcept>
#include <windows.h>

long long factorialRecursive(int n) {
    if (n < 0) throw std::invalid_argument("n < 0");
    if (n <= 1) return 1;
    return static_cast<long long>(n) * factorialRecursive(n - 1);
}

long long factorialIterative(int n) {
    if (n < 0) throw std::invalid_argument("n < 0");
    long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    std::cout << "Введите n: ";
    std::cin >> n;

    try {
        std::cout << "Рекурсивно: " << factorialRecursive(n) << "\n";
        std::cout << "Итеративно: " << factorialIterative(n) << "\n";
    }
    catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << "\n";
    }

    return 0;
}