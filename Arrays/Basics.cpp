#include<iostream>
using namespace std;

int main(){

    int arr[5]; // decleration

    // arr[0] = 1;  // initialization
    // arr[1] = 5;
    // arr[2] = -2;
    // arr[3] = 7;
    // arr[4] = 5;

    cout << "Enter Array elements: " << endl;
    for(int i=0; i<5; i++){
        cin >> arr[i];
    }

    cout << "Elements are: " << endl;
    for(int i=0; i<5; i++){
        cout << arr[i] << endl;
    }

    return 0;
}