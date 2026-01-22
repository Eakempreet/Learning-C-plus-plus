#include<iostream>
using namespace std;

int main(){
    int arr[] = {1, 2, 3, 4, 3, 4, 1};
    int n = sizeof(arr)/sizeof(arr[0]);

    int i = 0;
    int j = n-1;
    bool isPalindrome = true;

    while(i<j){
        if(arr[i]!=arr[j]){ 
            isPalindrome=false;
            break;
        }
        i++;
        j--;
    }
    if(isPalindrome){
        cout << "It is a palindrome" << endl;
    }
    else{
        cout << "It is NOT a palindrome" << endl;
    }

    return 0;
}