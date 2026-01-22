#include<iostream>
using namespace std;


int main(){
    int arr[] = {1,5,10,4,6};   
    int n = sizeof(arr)/ 4;   
    
    int x = 4;
    int count = 0;

    for(int i=0; i<n; i++){
        if(arr[i]>x){
            count ++;
        }
        else
            continue;
    }
    cout << "Number of elements bigger: " << count << endl;
    return 0;
}