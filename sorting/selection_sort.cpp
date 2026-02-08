#include <bits/stdc++.h>
using namespace std;


void selectionSort(int arr[], int n){

    for(int i=0; i <= n-2; i++){

        int minimum = i;

        for(int j = i + 1; j < n; j++){

            if (arr[j] < arr[minimum]){
                minimum = j;
            }
        }
        
        if (minimum != i) {
            swap(arr[minimum], arr[i]);
        }
    }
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

    selectionSort(arr, n);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    cout<<"\n";
        
    return 0;
}