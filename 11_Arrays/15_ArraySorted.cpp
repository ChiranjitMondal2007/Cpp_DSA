// Array is Sorted in increasing order or not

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

    bool isSorted = true;

    for(int i = 0; i<size-1; i++){
        if(arr[i+1] < arr[i]){
            isSorted = false;
            break;
        }
    }

    cout << (isSorted ? "Array is Sorted" : "Array is not Sorted");
     
    return 0;
}