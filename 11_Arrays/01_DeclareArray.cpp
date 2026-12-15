#include<iostream>
using namespace std;


int main(){

    // Initializing an array
    int second[3] = {5, 7, 11};

    // Accesing an element
    cout << "Value at 2 index : " << second[2];

//*<-------------------------------------------------------------------------------------------------->
    int third[15] = {2,7};

    int n = 15;
    cout << "Printing the array : " << endl;

    // print the array
    for(int i = 0; i<n; i++){
        cout << third[i] << " ";
    }
    cout << endl;

//*<-------------------------------------------------------------------------------------------------->
    int fourth[10] = {0};
    n = 10;
    cout << "Printing the array : ";

    // print the array
    for(int i = 0; i<n; i++){
        cout << fourth[i] << " ";
    }
    cout << endl;

//*<-------------------------------------------------------------------------------------------------->
    int fifth[10] = {1};
    n = 10;
    cout << "Printing the array : ";

    // print the array
    for(int i = 0; i<n; i++){
        cout << fifth[i] << " ";
    }



    return 0;
}