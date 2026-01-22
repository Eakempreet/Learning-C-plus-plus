#include<iostream>
using namespace std;

int main(){
    int x = 3;
    int* p = &x;
    cout << x << endl;
    *p = 5;   // changing value of x
    cout << *p << endl;
    cout << x << endl;
    return 0;
}