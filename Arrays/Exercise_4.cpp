#include<iostream>
using namespace std;


int main(){
    int arr[] = {1, 3, 0, 10, 2, 5, 6};   
    int n = sizeof(arr)/ 4;   
    
    int sum_even = 0;
    int sum_odd = 0;
    

    for(int i=0; i<n; i++){
        if(i%2==0){
            sum_even = sum_even + arr[i];
        }
        else{
            sum_odd = sum_odd + arr[i];
        }
    }

    int result = sum_even - sum_odd;
    
    cout << "Result: " << result;
    return 0;
}