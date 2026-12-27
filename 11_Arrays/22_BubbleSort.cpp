// Bubble Sort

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

    for(int i = 0; i < (size-1); i++){

        for(int j = 0; j < (size-1-i); j++){
            
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }

    cout << "Sorted array is : ";
    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}