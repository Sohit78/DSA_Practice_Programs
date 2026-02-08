#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";

    unordered_map<int, int> hash;
    hash.reserve(n); // Avoid rehashing

    for (int i = 0; i < n; i++)
    {
        int element;
        cin >> element;
        hash[element]++;
    }

    // high and low frequency element
    int max_freq = 0;
    int min_freq = INT_MAX;
    int high_freq_element = 0;
    int low_freq_element = 0;

    for (auto it : hash)
    {
        int count = it.second;
        int element = it.first;

        if (count > max_freq)
        {
            max_freq = count;
            high_freq_element = element;
        }
        else if (count == max_freq)
        {
            // Tie-breaking: pick smaller element
            high_freq_element = min(high_freq_element, element);
        }

        if (count < min_freq)
        {
            min_freq = count;
            low_freq_element = element;
        }
        else if (count == min_freq)
        {
            // Tie-breaking: pick smaller element
            low_freq_element = min(low_freq_element, element);
        }
    }

    cout << "Highest frequency element: "
         << high_freq_element
         << " (frequency = " << max_freq << ")\n";

    cout << "Lowest frequency element: "
         << low_freq_element
         << " (frequency = " << min_freq << ")\n";

    return 0;
}
