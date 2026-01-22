#include<iostream>
using namespace std;

int main(){
    int mx = INT_MIN;
    int smx = INT_MIN;
    int arr[] = {10,1,4,12,23,4,6,1};
    int n = sizeof(arr)/4;

    for(int i=0; i<n; i++){
        mx = max(mx, arr[i]);
    }
    cout << "Largest Number: " << mx << endl;

    for(int i=0; i<n; i++){
        if(arr[i]!=mx)  smx = max(smx, arr[i]);
    }
    cout << "Second Largest: " << smx << endl;
    return 0;
}