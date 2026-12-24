#include<iostream>
using namespace std;

int main(){
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int arr[size];

    cout << "Enter " << size <<  " elements of an array : ";

    for(int i = 0; i<size; i++){
        cin >> arr[i];
    }

    cout << "Elements are : ";
    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }


    return 0;
}