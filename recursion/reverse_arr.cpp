#include <bits/stdc++.h>
using namespace std;

void reverseTwoPointer(int arr[], int i, int j) {
    if (i >= j) return;
    swap(arr[i], arr[j]);
    reverseTwoPointer(arr, i + 1, j - 1);
}


void reverseOnePointer(int arr[], int i, int n) {
    if (i >= n / 2) return;
    swap(arr[i], arr[n - i - 1]);
    reverseOnePointer(arr, i + 1, n);
}

int main() {
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int n = 10;

    reverseOnePointer(arr, 0, n);

    for (int x : arr) cout << x << " ";
    cout << "\n";
    return 0;
}
