#include<iostream>
using namespace std;

int findMax(int num[], int size){
    int max = num[0];

    for(int i = 0; i<size; i++){
        if(num[i]>max){
            max = num[i];
        }
    }
    return max;
}

int findMin(int num[], int size){
    int min = num[0];

    for(int i = 0; i<size; i++){
        if(num[i]<min){
            min = num[i];
        }
    }
    return min;
}

int main(){
    int size;
    cout << "Enter the size of the array : ";
    cin >> size;

    int num[100];
    cout << "Enter the array elements : ";

    // Input in an array
    for(int i = 0; i<size; i++){
        cin >> num[i];
    }

    cout << "Maximum element in the array : " << findMax(num, size) << endl;
    cout << "Minimum element in the array : " << findMin(num, size) << endl;

    
    return 0;
}