#include<iostream>
using namespace std;

int main(){
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int arr[size];

    cout << "Enter the array elements of size " << size << " : ";
    for(int i = 0; i<size; i++){
        cin >> arr[i];
    }

    int sum = 0;

    for(int i = 0; i<size; i++){
        sum = sum + arr[i];
    }

    cout << "Sum of the array elements is : " << sum << endl;

    return 0;
}