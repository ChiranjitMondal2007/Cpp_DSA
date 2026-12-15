#include<iostream>
using namespace std;

int main(){
    char ch;
    cin >> ch;
    int x = ch;
    
    if(x>=97 && x<=122){
        cout << "This is lowercase" <<endl;
    }
    else if(x>=65 && x<=90){
        cout << "This is Uppercase" <<endl;
    }
    else if (x >= 48 && x <= 57){
        cout << "This is numeric" << endl;
    }   

    return 0;
}