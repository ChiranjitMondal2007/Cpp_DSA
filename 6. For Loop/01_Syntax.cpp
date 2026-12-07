#include<iostream>
using namespace std;

int main(){
    int n;
    // cout << " Enter a number :";
    // cin >> n;

    cout << "Printing Count from 1 to n : ";

    for(int i = 1; i<=n; i++){
        cout << i << " ";
    }

    //* Multiple Variable, Condions, Inc/Dec Operators
    for(int a = 0, b = 1;  a>=0 && b>=1; a--,b--){
        cout << a << " " << b << endl;
    }
    return 0;
}