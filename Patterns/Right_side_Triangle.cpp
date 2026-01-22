// # include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the odd number of rows: ";
//     cin >> n;

//     for(int i=1; i <= n; i++){
//         for(int j=1; j <= n+1-i; j++){
//             cout << "  ";
//         }
//         for(int k=1; k <= i; k++){
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }



// # include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the odd number of rows: ";
//     cin >> n;

//     for(int i=1; i <= n; i++){
//         for(int j=1; j <= n+1-i; j++){
//             cout << " ";
//         }
//         for(int k=1; k <= i; k++){
//             cout << k ;
//         }
//         cout << endl;
//     }
//     return 0;
// }



# include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the odd number of rows: ";
    cin >> n;

    for(int i=1; i <= n; i++){
        for(int j=1; j <= n+1-i; j++){
            cout << " ";
        }
        for(int k=1; k <= i; k++){
            cout << (char)(k+64);
        }
        cout << endl;
    }
    return 0;
}