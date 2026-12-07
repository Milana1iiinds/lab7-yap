#include <iostream>
#include <unordered_map>
using namespace std;

int fib(int n, unordered_map<int, int>& memo) {
    if (n <= 1) return n;
    
    if (memo.find(n) != memo.end()) {
        return memo[n];
    }
    
    memo[n] = fib(n - 1, memo) + fib(n - 2, memo);
    return memo[n];
}

int main() {
    unordered_map<int, int> memo;
    cout << "Fib(20): " << fib(20, memo) << endl;
    return 0;
}