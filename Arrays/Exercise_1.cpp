#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];

    for(int i=0; i<n; i++){
        arr[i] = (i+1)*(i+1);
    }

    cout << "The squares of number are: " << endl;
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}