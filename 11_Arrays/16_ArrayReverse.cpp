// Reverse the array elements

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

    int start = 0;
    int end = size-1;

    while(start<=end){
        swap(arr[start], arr[end]);
        start++;
        end--;
    }

    cout << "Reversed array is : ";
    for(int  i = 0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}