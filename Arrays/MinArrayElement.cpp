#include<iostream>
using namespace std;

int mini(int arr[], int n){
    int mi = arr[0];

    for(int i=1; i<n; i++){
        mi = min(mi, arr[i]);
    }
    return mi;
}


int main(){
    int arr[] = {5,4,10,2,6,1};
    int n = sizeof(arr)/4;

    cout << "Smallest element: " << mini(arr,n) << endl;
    cout << INT_MIN;
}