//* Write a function factorial() that takes an integer n and returns its factorial.

#include<iostream>
using namespace std;

int factorial(int n){
    int factorial = 1;

    for(int i = 1; i<=n; i++){
        factorial = factorial * i;
    }
    return factorial;
}

int main(){
    int n;
    cout << "Enter a number : ";
    cin >> n;

    cout << "Factorial = " << factorial(n) << endl;
}