#include <bits/stdc++.h>
using namespace std;

int reverseNumber(int n)
{
    // Variable to store reversed number
    int revNum = 0;

    // Loop until all digits are processed
    while (n > 0)
    {
        // Get the last digit
        int lastDigit = n % 10;

        // Append it to the reversed number
        revNum = revNum * 10 + lastDigit;

        // Remove the last digit from n
        n = n / 10;
    }
    return revNum;
}

// Driver code
int main()
{
    int num;
    cin >> num;
    cout << reverseNumber(num) << endl;
    return 0;
}
