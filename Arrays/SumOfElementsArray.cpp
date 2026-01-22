#include<iostream>
using namespace std;

int sum(int arr[], int n){
    int sum = 0;
    for(int i=0; i<n; i++){
        sum = sum + arr[i];
    }
    return sum;
}

int main(){
    int arr[] = {1,2,3,4};
    int n = sizeof(arr)/ 4;   // 1 int = 4 bytes
    int result = sum(arr, n);
    cout << result;
    return 0;
}