// Left Rotate by K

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


    int k;
    cout << "Enter how many times you want to rotate the array K : ";
    cin >> k;

    // When K is greater than size
    k = k % size;

    for(int i = 0; i<k; i++){
        int temp = arr[0];

        for(int j = 1; j<size; j++){
            
            arr[j-1] = arr[j];
        }
        arr[size-1] = temp;
    }

    cout << "Rotated Array is : ";
    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}