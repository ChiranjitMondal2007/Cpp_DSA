//* Write a function isPalindrome() that takes an integer and returns true if the number is a palindrome, otherwise returns false.

#include<iostream>
using namespace std;

bool isPallindrome(int n){
    int original = n;
    int reverse = 0;

    while(n!=0){
        int digit = n%10;
        reverse = reverse*10 + digit;
        n = n/10;
    }

    if(original == reverse){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    int n;
    cout << "Enter a number : ";
    cin >> n;

    cout << isPallindrome(n);


    return 0;
}