// Check a number is +ve, -ve or zero

#include<iostream>
using namespace std;

int main(){
    int a;

    cout << "Enter a number a :";
    cin >> a;

      if(a>0){
        cout << "a is +ve" << endl;
      }  
      else{
        if(a<0){
            cout << "a is negative" << endl;
        }
        else{
            cout << "a is zero" << endl; 
        }
      }   
     


    return 0;

}