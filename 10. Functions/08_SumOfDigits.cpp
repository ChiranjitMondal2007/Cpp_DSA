//* Write a function sumOfDigits() that takes an integer and returns the sum of all its digits.

#include<iostream>
using namespace std;

int sumOfDigits(int n){
    
    int sum = 0;

    while(n!=0){
        int digit = n%10;
        sum = sum + digit;
        n = n/10;
    }

    return sum;
}


int main(){
    int n;
    cout << "Enter a number : ";
    cin >> n;

    cout << "Sum of digits is : " << sumOfDigits(n) << endl;


    return 0;
}