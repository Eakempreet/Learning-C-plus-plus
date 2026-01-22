#include<iostream>
using namespace std;

int main(){

    int arr[5] = {0, -1, 4, 5, 7}; // Decleration + Initialization

    cout << "Elements are: " << endl;

    for(int i=0; i<5; i++){
        cout << arr[i] << endl;
    }

    cout << "Reverse: " << endl;

    for(int i=4; i>=0; i--){
        cout << arr[i] << endl;
    }

    return 0;
}