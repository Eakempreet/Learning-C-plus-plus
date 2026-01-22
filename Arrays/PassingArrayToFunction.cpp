#include<iostream>
using namespace std;


void change(int arr[]){
    arr[0] = 9;
    return;
}

int main(){

    int arr[5] = {0, -1, 4, 5, 7}; // Decleration + Initialization

    cout << "Elements are: " << endl;

    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }

    change(arr);
    cout<<endl;
    cout << "After change: " << endl;
    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }

    return 0;
}