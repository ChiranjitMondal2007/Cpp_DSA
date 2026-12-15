// 1 2 3 4 5 5 4 3 2 1
// 1 2 3 4 * * 4 3 2 1
// 1 2 3 * * * * 3 2 1
// 1 2 * * * * * * 2 1
// 1 * * * * * * * * 1

#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int i = 1;

    while(i<=n){
        //* 1st Triangle
        int j = 1;
        while(j<=n-i+1){
            cout << j;
            j++;
        }

        //* stars
        int stars = (2*i - 2);
        while(stars){
            cout << "*";
            stars--;
        }

        //* 2nd Triangle
        j = 1;
        int count = n-i+1;
        while(j <= n-i+1){
            cout << count;
            count--;
            j++;
        }

        cout << endl;
        i++;
    }


    return 0;
}