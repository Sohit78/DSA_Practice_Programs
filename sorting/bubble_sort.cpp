#include <bits/stdc++.h>
using namespace std;

void bubbleSort(int arr[], int n)
{
    for (int i = 0; i <= n - 2; i++){

        for (int j = 0; j < n - i - 1; j++){
            
            if (arr[j] > arr[j + 1]){
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void bubbleSortUsingRecursion(int arr[], int n)
{
    if (n == 1)
        return;

    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            swap(arr[i], arr[i + 1]);
        }
    }

    bubbleSortUsingRecursion(arr, n - 1);
}


int main()
{
    int n;
    cout << "size of array: ";
    cin >> n;

    int arr[n];
    cout << "enter elements of array: ";
    for (int i = 0; i < n; i++)
    {cin >> arr[i];}

    bubbleSortUsingRecursion(arr, n);

    for (int i = 0; i < n; i++)
    {cout << arr[i] << " ";}

    cout << "\n";

    return 0;
}