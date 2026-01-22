// # include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter the number of rows: ";
//     cin >> n;
//     int nsp = 1;
//     int num = n;

//     // 1234567
//     // 123 567  -->
//     // 12   67  -->
//     // 1     7  --> these number of rows ..> n=3

    

//     for(int i=1; i<=2*n+1; i++){
//         cout << i;
//     }
//     cout << endl;
//     for(int i=1; i<=n; i++){
//         int a = 1;
//         for(int j=1; j<=num; j++){
//             cout << a;
//             a++;
//         }
//         for(int k=1; k<=nsp; k++){
//             cout << " ";
//             a++;
//         }
//         for(int j=1; j<=num; j++){
//             cout << a;
//             a++;
//         }
//         num--;
//         nsp+=2;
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
//     int nsp = 1;
//     int num = n;

//     // 1234567
//     // 123 567  -->
//     // 12   67  -->
//     // 1     7  --> these number of rows ..> n=3

    

//     for(int i=1; i<=2*n+1; i++){
//         cout << char(i+64);
//     }
//     cout << endl;
//     for(int i=1; i<=n; i++){
//         int a = 1;
//         for(int j=1; j<=num; j++){
//             cout << char(a+64);
//             a++;
//         }
//         for(int k=1; k<=nsp; k++){
//             cout << " ";
//             a++;
//         }
//         for(int j=1; j<=num; j++){
//             cout << char(a+64);
//             a++;
//         }
//         num--;
//         nsp+=2;
//         cout << endl;
//     }
//     return 0;
// }


// **Important**
# include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    int nsp = 1;
    int num = n;
    int m = 2*n+1;
    // 1234321
    // 123 321  -->
    // 12   21  -->
    // 1     1  --> these number of rows ..> n=3

    for(int i=1; i<=m; i++){
        
        if(i<=n+1){
            cout << i;
        }
        else{
            cout << (m-i+1);
        }
        
    }
    cout << endl;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=num; j++){
            cout << j;
        }
        for(int k=1; k<=nsp; k++){
            cout << " ";
        }
        for(int j=num; j>=1; j--){
            cout << j;
        }
        num--;
        nsp+=2;
        cout << endl;
    }
    return 0;
}