#include <bits/stdc++.h>
using namespace std;

int partitionIndex(vector<int>& a, int low, int high) {
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[high]);
    return i + 1;
}

void quickSort(vector<int>& a, int low, int high) {
    if (low < high) {
        int p = partitionIndex(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main() {
    vector<int> a = {10, 7, 8, 9, 1, 5, 3, 4, 2, 6, 0, 11, 15, 14, 13, 12, 20, 19, 18, 17, 16};
    quickSort(a, 0, (int)a.size() - 1);

    for (int x : a) cout << x << " ";
    cout << "\n";
}
