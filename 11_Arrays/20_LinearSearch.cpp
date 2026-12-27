// Linear Search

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

    int target;
    cout << "Enter the target you want to find in the array : ";
    cin >> target;

    int found = 0;

    for(int i = 0; i<size; i++){
        if(arr[i] == target){
            found = 1;
            break;
        }
    }

    if(found){
        cout << "Target is found";
    }
    
    else{
        cout << "Target is not found";
    }
    return 0;
}