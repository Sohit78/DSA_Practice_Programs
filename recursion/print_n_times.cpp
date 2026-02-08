#include <bits/stdc++.h>
using namespace std;

void printName(int n) {
    if (n == 0) {
        return;
    }
    cout << "SOHIT" << endl;
    printName(n - 1);
}

void printLinearly(int n) {
    if (n == 0) {
        return;
    }
    cout << n << endl;
    printLinearly(n - 1);
}

void printLinearlyAsending(int n, int count) {
    if (n < count) {
        return;
    }
    cout << count;
    cout << endl;
    count ++;
    printLinearlyAsending(n, count);
}

int main() {
    int n;
    cout << "How many times you want to print: ";
    cin >> n;
    // printName(n);
    // printLinearly(n);
    printLinearlyAsending(20, 1);
    return 0;
}
