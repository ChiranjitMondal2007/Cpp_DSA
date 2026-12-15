//* Write a function countDigits() that takes an integer and returns the total number of digits.

#include<iostream>
using namespace std;

int countOfDigits(int n){
    int count = 0;

    while(n!=0){
        int digit = n%10;
        count++;
        n = n/10;
    }
    return count;
}

int main(){
    int n;
    cout << "Enter a number : ";
    cin >> n;

    cout << "Number of digits are : " << countOfDigits(n) << endl;
    return 0;
}