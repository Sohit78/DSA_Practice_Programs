#include <bits/stdc++.h>
using namespace std;

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n = 10; // Example: Find the 10th Fibonacci number
    int result = fibonacci(n);
    cout << "Fibonacci number at position " << n << " is " << result << endl;
    return 0;
}
