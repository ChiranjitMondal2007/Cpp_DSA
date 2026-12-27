//* Left Rotate by one element

#include<iostream>
using namespace std;

int main(){
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int arr[size];

    cout << "Enter the array elements : ";
    for(int i = 0; i<size; i++){
        cin >> arr[i];
    }

    // Store
    int temp = arr[0];

    //Shift
    for(int i = 1; i<size; i++){
        arr[i-1] = arr[i];
    }

    arr[size-1] = temp;

    cout << "Rotated Array by One is : ";
    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}