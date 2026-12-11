//* Write a function power() that takes two integers base and exponent and returns the value of base raised to the power of exponent.

#include<iostream>
using namespace std;

int power(int base, int exponent){

    int ans = 1;

    for(int i = 1; i<=exponent; i++){
        ans = ans * base;
    }

    return ans;
}

int main(){

    int base;
    int exponent;

    cout << "Enter base : ";
    cin >> base;

    cout << "Enter exponent : ";
    cin >> exponent;

    cout << "Answer is : " << power(base, exponent);
    return 0;
}