#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    //precompute:
    // stores like a dictionary for example if 5 appears 3 times then hash[5] = 3
    int hash[13] = {0};
    for (int i = 0; i < n; i++) {
        hash[arr[i]] += 1;
    }

    int q;
    cout << "Enter number of queries: ";
    cin >> q;
    while (q--) {
        int number;
        cin >> number;
        // fetching:
        cout << "Number " << number << " appears " << hash[number] << " times." << endl;
    }
    return 0;
}
