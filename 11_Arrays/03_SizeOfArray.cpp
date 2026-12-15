#include<iostream>
using namespace std;

void printArray(int arr[], int size){
    cout << "Printing the Array : ";

    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl << "Printing Done!" << endl << endl;
}

int main(){
    int firstArray[7] = {12, 10, 3, 4, 5, 9, 23};
    printArray(firstArray, 7);


    //* Finding Size of Array
    int firstArraySize = sizeof(firstArray)/sizeof(int);
    cout << "Size of the array is : " << firstArraySize << endl;
    
    return 0;
}