// Count subarray sum equals target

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
    cout << "Enter target : ";
    cin >> target;

    int sum = 0;
    int count = 0;  // count stores how many subarrays have a sum equal to the target.

    for(int i = 0; i<size; i++){
            sum = 0;
        for(int j = i; j<size; j++){
            sum += arr[j];

            if(sum == target){
                count++;
            }
        }

    }

    cout << "Subarrays whose sum is equals to Target is : " << count << endl;
    return 0;
}