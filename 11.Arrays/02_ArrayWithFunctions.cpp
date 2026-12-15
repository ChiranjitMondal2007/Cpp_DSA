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
    int third[15] = {2,7};

    int n = 15;
    printArray(third, 15);

//*<-------------------------------------------------------------------------------------------------->
    int fourth[10] = {0};
    n = 10;
    printArray(fourth, 10);

//*<-------------------------------------------------------------------------------------------------->
    int fifth[10] = {1};
    n = 10;
    printArray(fifth, 10);

//*<-------------------------------------------------------------------------------------------------->

    int sixth[5] = {1, 2, 3, 4, 5};
    n = 5;
    printArray(sixth, 5);

   
    return 0;
}