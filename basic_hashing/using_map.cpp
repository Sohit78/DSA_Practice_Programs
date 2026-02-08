#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";

    unordered_map<int, int> hash;

    
    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        hash[element]++;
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
