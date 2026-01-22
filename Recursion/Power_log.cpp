#include<iostream>
using namespace std;

int pow(int a, int b){
    if(b==0) return 1;
    if(b==1) return a;
    int x = pow(a, b/2);
    if(b%2==0){
        return x * x;
    }
    else{
        return x * x * a;
    }
}

int main(){
    int a, b;
    cout << "Enter the Base number: ";
    cin >> a;
    cout << "Enter the Power number: ";
    cin >> b;
    cout << a << "^" << b << " = " << pow(a,b);
    return 0;
}