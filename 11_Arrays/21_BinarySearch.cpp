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


    int ans = -1; // if found ans = index, and if not found ans = -1
    int start = 0;
    int end = size-1;

    while(start<=end){
        int mid = (start+end)/2;

        if(arr[mid] == target){
            ans = mid;
            break;
        }
        else if(arr[mid]<target){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }

        cout << ans << endl;

    return 0;
}