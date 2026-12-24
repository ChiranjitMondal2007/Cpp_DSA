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

    int max= arr[0];

    for(int i = 0; i<size; i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }

    cout << "Maximum in the array is : " << max << endl;


    return 0;
}