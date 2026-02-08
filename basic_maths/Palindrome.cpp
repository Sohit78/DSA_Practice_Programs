#include <bits/stdc++.h>
using namespace std;

int isPalindrome(int n)
{
    int original = n;
    int revNum = 0;

    while (n > 0)
    {
        int lastDigit = n % 10;
        revNum = revNum * 10 + lastDigit;
        n = n / 10;
    }

    return revNum == original;
}

int main()
{
    int num;
    cout << "Enter a number to check :-";
    cin >> num;
    cout << isPalindrome(num) << endl;
    return 0;
}
