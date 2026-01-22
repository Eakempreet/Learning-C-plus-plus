#include<iostream>
using namespace std;

int pow(int a, int b){
    if(b==0) return 1;
    else return a * pow(a, b-1);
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