#include <bits/stdc++.h>
using namespace std;

int main() {

    string str;
    cout << "Enter string: ";
    cin >> str;

    //precompute:
    // stores like a dictionary for example if 'a' appears 3 times then hash['a'] = 3
    int hash[256] = {0};
    for (int i = 0; i < str.length(); i++) {
        hash[str[i]] += 1;
    }

    // Works for lowercase letters only
    // int hash[26] = {0};
    // for (int i = 0; i < str.length(); i++) {
    //     hash[str[i] - 'a'] += 1;
    // }
    
    int q;
    cout << "Enter number of queries: ";
    cin >> q;
    while (q--) {
        char character;
        cin >> character;
        // fetching:
        cout << "Number " << character << " appears " << hash[character] << " times." << endl;
    }
    return 0;
}
