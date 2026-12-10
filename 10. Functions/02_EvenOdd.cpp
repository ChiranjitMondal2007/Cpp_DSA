#include<iostream>
using namespace std;

bool isEven(int a){

    if(a%2==0){ //Even
        return 1;
    }
    else{ //Odd
        return 0;
    }
}

int main(){
    int num;
    cin >> num;

    if(isEven(num)){
        cout << "Number is Even" << endl;
    }
    else{
        cout << "Number is Odd" << endl;
    }
    
    
}