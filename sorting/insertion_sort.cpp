#include <bits/stdc++.h>
using namespace std;


void insertionSort(int arr[], int n){
    for(int i=1; i<n; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void insertionSortUsingRecursion(int arr[], int n){
    if(n <= 1)
        return;

    insertionSortUsingRecursion(arr, n - 1);

    int key = arr[n - 1];
    int j = n - 2;

    while(j >= 0 && arr[j] > key){
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = key;
}

int main(){
    int n;
    cout<<"size of array: ";
    cin>>n;

    int arr[n];
    cout<<"enter elements of array: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    insertionSortUsingRecursion(arr, n);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    cout<<"\n";
        
    return 0;
}