#include<iostream>
using namespace std;

int main(){
    int a,b;
    cout << "Enter the value of A : ";
    cin >> a;

    cout << "Enter the value of B : ";
    cin >> b;

    char op;
    cout << "Enter the operation you want to perform : ";
    cin >> op;

    switch(op){
        case '+':  cout << (a + b);
                    break;

        case '-':  cout << (a - b);
                    break;

        case '*':  cout << (a * b);
                    break;

        case '/':   cout << (a / b);
                        break;

        case '%':   cout << (a % b);
                        break;

        default:
        cout << "Please! Enter a valid operation" << endl;
    }
    return 0;
}