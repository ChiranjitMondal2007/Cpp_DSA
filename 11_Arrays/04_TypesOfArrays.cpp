#include<iostream>
using namespace std;

int main(){
    // Character Type Array

    char ch[5] = {'a', 'b','c', 'd', 'e'};
    cout << "Array : ";

    for(int i = 0; i<5; i++){
        cout << ch[i] << " ";
    }

    cout << endl;
    return 0;
}