// Most Important : use only odd number as input

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the odd Number of rows: ";
//     cin >> n;
//     int nsp = n/2;
//     int nst = 1;
//     int mid = n/2+1;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=nsp; j++){
//             cout << " "; 
//         }
//         for(int k=1; k <= nst; k++){
//             cout << "*";
//         }
//         if(i<mid){
//             nsp--;
//             nst+=2;
//         }
//         else{
//             nsp++;
//             nst-=2;
//         }
//         cout << endl;
//     } 
//     return 0;
// }


#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number if rows for diamond: ";
    cin >> n;
    int mid = n/2 + 1;
    int nsp = n/2;
    int nst = 1;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=nsp; j++){
            cout << " ";
        }
        for(int k=1; k<=nst; k++){
            cout << "*";
        }
        if (i<mid){
            nsp--;
            nst+=2;
        }
        else{
            nsp++;
            nst-=2;
        }
        cout << "\n";
    }

    return 0;
}