#include<iostream>
using namespace std;

int product(int arr[], int n){
    int pro = 1;
    for(int i=0; i<n; i++){
        pro = pro * arr[i];
    }
    return pro;
}

int main(){
    int arr[] = {1,2,3,4,5,6,7};
    int n = sizeof(arr)/ 4;   // 1 int = 4 bytes
    int result = product(arr, n);
    cout << result;
    return 0;
}