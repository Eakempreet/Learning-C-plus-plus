#include<iostream>
using namespace std;

int factorial(int n){
    int product = 1;
    for(int i=1; i<=n; i++){
        product *= i;
    }
    return product;
}

int combination(int n, int r){
    int a = factorial(n);
    int b =  factorial(r);
    int nr = factorial(n-r);

    int combination = a / (b*nr);
    return combination;
}

int permutation(int n, int r){
    int a = factorial(n);
    int nr = factorial(n-r);

    int permutation = a / (nr);
    return permutation;
}

int main(){
    int n, r;
    cout << "Enter the n (n>r): ";
    cin >> n;
    cout << "Enter the r: ";
    cin >> r;

    cout << "Combination value: " << combination(n,r) << endl;
    cout << "Permutation value: " << permutation(n,r) << endl;
}