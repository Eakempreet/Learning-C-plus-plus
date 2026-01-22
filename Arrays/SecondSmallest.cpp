#include<iostream>
using namespace std;

int main(){
    int arr[] = {1, 2, 5, 10 , -1, 0};
    int n = sizeof(arr)/4;

    int mn = INT_MAX;
    int smn = INT_MAX;

    for(int i=0; i<n; i++){
        mn = min(mn, arr[i]);
    }
    cout << "Smallest Number: " << mn << endl;

    for(int i=0; i<n; i++){
        if(arr[i]!=mn)
            smn = min(smn, arr[i]);
    }
    cout << "Second Smallest Number: " << smn << endl;

    return 0;
}