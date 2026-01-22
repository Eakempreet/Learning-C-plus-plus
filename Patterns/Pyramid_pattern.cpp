// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the Number of rows: ";
//     cin >> n;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j <= n+1-i; j++){
//             cout << "  ";
//         }
//         for(int k=1; k<= 2*i -1; k++){
//             cout << "* ";
//         }
//         cout << endl;
//     } 
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the Number of rows: ";
//     cin >> n;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n+1-i; j++){
//             cout << " ";
//         }
//         for(int k=1; k <= 2*i-1;k++){
//             cout << k;
//         }
//         cout << endl;
//     } 
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the Number of rows: ";
//     cin >> n;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n+1-i; j++){
//             cout << ' ';
//         }
//         for(int k=1; k<=2*i-1; k++){
//             cout << (char)(k+64);
//         }
//         cout << endl;
//     } 
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the Number of rows: ";
//     cin >> n;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n+1-i; j++){
//             cout << ' ';
//         }
//         for(int k=1; k<=i; k++){
//             cout << k;
//         }
//         for(int l=i-1; l>=1; l--){
//             cout << l;
//         }
//         cout << endl;
//     } 
//     return 0;
// }



#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the Number of rows: ";
    cin >> n;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n+1-i; j++){
            cout << ' ';
        }
        for(int k=1; k<=i; k++){
            cout << (char)(k+64);
        }
        for(int l=i-1; l>=1; l--){
            cout << (char)(l+64);
        }
        cout << endl;
    } 
    return 0;
}