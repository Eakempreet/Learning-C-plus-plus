# include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    int nsp = 1;
    int nst = n;

    // *******
    // *** ***  -->
    // **   **  -->
    // *     *  --> these number of rows ..> n=3

    for(int i=1; i<=2*n+1; i++){
        cout << "*";
    }
    cout << endl;

    for(int i=1; i <= n; i++){
        for(int j=1; j<=nst; j++){
            cout << "*";
        }
        for(int k=1; k<=nsp; k++){
            cout << " ";
        }
        for(int j=1; j<=nst; j++){
            cout << "*";
        }
        nst--;
        nsp+=2;
        cout << endl;
    }
    return 0;
}