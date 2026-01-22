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

    return factorial(n)/(factorial(r)*factorial(n-r));
}

int main(){
    int n;
    cout << "Enter row: ";
    cin >> n;

    for(int i=0; i<=n; i++){
        for(int k=1; k<=n-i; k++){
            cout << " ";
        }
        for(int j=0; j<=i; j++){
            cout << combination(i,j) << " ";
        }
        cout << endl;
    }
}