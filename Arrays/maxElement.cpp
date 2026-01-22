#include<iostream>
using namespace std;

int maxi(int arr[], int n){
    int maximum = arr[0];

    for(int i=1; i<n; i++){
        maximum = max(maximum, arr[i]);
    }
    return maximum;
}


int main(){
    int arr[] = {5,4,10,2,6,1};
    int n = sizeof(arr)/4;

    cout << "Biggest element: " << maxi(arr,n) << endl;

    cout << INT_MAX;
}