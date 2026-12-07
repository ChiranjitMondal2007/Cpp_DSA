// 1234
//  234
//   34
//    4

#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int i = 1;

    while(i<=n){
        //* Space Print
        int space = i - 1;
        while(space){
            cout << " ";
            space--;
        }

        //* Star Print
        int j = 1;
        int count = i;

        while(j<=n-i+1){
            cout << count;
            count++;
            j++;
        }
        cout << endl;
        i++;
    }
    return 0;
}