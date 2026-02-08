#include <bits/stdc++.h>
using namespace std;

// int countDigits(int n){
//     int count =0;
//     while(n!=0){
//         n = n/10;
//         count++;
//     }
//     return count;
// }
int countDigits(int n){
    int count = (int)(log10(n)+1);
    return count;
}

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int result = countDigits(n);
    cout<<"Number of digits in "<<n<<" is: "<<result<<endl;
    return 0;
}