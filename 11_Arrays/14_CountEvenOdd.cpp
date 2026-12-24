// Count Even and Odd in the array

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

    int evenCount = 0;
    int oddCount = 0;

    for(int i = 0; i<size; i++){
        if(arr[i]%2 == 0){
            evenCount++;
        }
        else{
            oddCount++;
        }
    }

    cout << "Even number are : " << evenCount << endl;
    cout << "Odd numbers are : " << oddCount << endl;

    
    return 0;
}