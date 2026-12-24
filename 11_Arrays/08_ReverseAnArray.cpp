#include<iostream>
using namespace std;

void reverse(int arr[], int size){
    
    // Array Input
    cout << "Enter the array elments : ";
    for(int i = 0; i<size; i++){
        cin >> arr[i];
    }

    // Reverse Logic
    int start = 0;
    int end = size - 1;

    while(start<=end){
        swap(arr[start], arr[end]);
        start++;
        end--;
    }

    // Printing the Array
    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[100];
    
    reverse(arr, 5);
    
    return 0;
}