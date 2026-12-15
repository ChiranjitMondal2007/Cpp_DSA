// 1 
// 2 3 
// 3 4 5 
// 4 5 6 7 


#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int row = 1;

    //* First Process
    while(row<=n){
        int col = 1;
        int value = row;
        while(col<=row){

            cout << value << " ";
            value++;
            col++;
        }
        cout << endl;
        row++;

    //* Second Process
    while(row<=n){
        int col = 1;
        while(col<=row){
            cout << row + col - 1 << " ";
            col++;
        }
        cout << endl;
        row++;

    }
    return 0;
}