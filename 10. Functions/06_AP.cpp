#include<iostream>
using namespace std;

int AP (int n, int d, int a){
   int An = a + ((n-1)*d);
    return An;
}

int main(){
    int n,d,a;

    cout << "Enter the total no of terms n : ";
    cin >> n;

    cout << "Enter d : ";
    cin >> d;

    cout << "Enter the first term a : ";
    cin >> a;

    cout << "The Last term An is : " << AP(n,d,a);
}

