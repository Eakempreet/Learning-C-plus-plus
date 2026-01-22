// #include<iostream>
// using namespace std;
// int main(){

//     int n;
//     cout << "Enter the no. of rows of triangle: ";
//     cin >> n;

//     for(int i=1; i<=n; i++){
//         for(int j = n ; j >= n+1-i; j--){
//             cout << j;
//         }
//         cout << endl;
//     }

//     return 0;
// }


// # include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the number of rows: ";
//     cin >> n;

//     for(int i=1; i <= n; i++){
//         for(int j=1; j <= i; j++){
//             cout << (2*j-1) << ' ';
//         }
//         cout << endl;
//     }
//     return 0;
// }


// # include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the number of rows: ";
//     cin >> n;
//     int a = 1;

//     for(int i=1; i <= n; i++){
//         for(int j=1; j <= i; j++){
//             cout << a << ' ';
//             a++;
//         }
//         cout << endl;
//     }
//     return 0;
// }


# include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
 

    for(int i=1; i <= n; i++){
        for(int j=1; j <= i; j++){
           if ((i+j)%2==0){
                cout << 1 << ' ';
           }
           else{
                cout << 0 << ' ';
           } 
        }
        cout << endl;
    }
    return 0;
}