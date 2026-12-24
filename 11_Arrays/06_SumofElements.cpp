#include<iostream>
using namespace std;

int sumOfArray(int arr[], int size){
    int sum = 0;

    for(int i = 0; i<size; i++){
        sum = sum + arr[i];
    }
    return sum;
}

int main(){
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int arr[100];
    cout << "Enter elements of the array : ";

    // Taking input of the array
    for(int i = 0; i<size; i++){
        cin >> arr[i];
    }

    cout << "Sum of the elements in the array is : " << sumOfArray(arr, size); 
    return 0;
}