#include<iostream>
using namespace std;


int main(){
    int arr[] = {1,2,3,4,5};   // odd *2 and even +10
    int n = sizeof(arr)/ 4;   // 1 int = 4 bytes
    
    cout << "Original Elements: " << endl;
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Modified: " << endl;
    for(int i=0; i<n; i++){
        if(i%2==0) arr[i] = arr[i] + 10; // second multiple
        else arr[i] = arr[i] * 2;
        cout << arr[i] << " ";
    }

    return 0;
}