#include <bits/stdc++.h>
using namespace std;

int getPower(int n){
    int count = (int)(log10(n)+1);
    return count;
}

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int exponent = getPower(n);
    int sum =0;
    int temp = n;
    while(temp!=0){
        int lastDigit = temp%10;
        sum += pow(lastDigit, exponent);
        temp /= 10;
    }
    if(sum == n){
        cout<<n<<" is an Armstrong number."<<endl;
    } else {
        cout<<n<<" is not an Armstrong number."<<endl;
    }
    return 0;
}