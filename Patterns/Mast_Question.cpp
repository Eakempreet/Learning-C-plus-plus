// Concentric Square Pattern OR Layered Square Pattern
// 4444444
// 4333334
// 4322234
// 4321234
// 4322234
// 4333334
// 4444444






// // 1. 1111
// //    1222
// //    1233
// //    1234
// #include<iostream>
// using namespace std;
// int main(){

//     int n;
//     cout << "Enter the numner of rows: ";
//     cin >> n;
//     int min = 0;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             if(i<j) cout << i;
//             else cout << j;
//         }
//         cout << endl;
//     }

//     return 0;
// }



// //2. 1111111
// //   1222221
// //   1233321
// //   1234321
// //   1233321
// //   1222221
// //   1111111

// #include<iostream>
// using namespace std;
// int main(){

//     int n;
//     cout << "Enter the numner of rows: ";
//     cin >> n;
//     int min = 0;
//     for(int i=1; i<=2*n-1; i++){
//         for(int j=1; j<=2*n-1; j++){
//             int a = i;
//             if(i>n) a = 2*n-i;
//             int b = j;
//             if(j>n) b = 2*n-j;

//             if(a<b) min = a;
//             else min = b;
//             cout << min;
//         }
//         cout << endl;
//     }

//     return 0;
// }




// Concentric Square Pattern OR Layered Square Pattern
// 4444444
// 4333334
// 4322234
// 4321234
// 4322234
// 4333334
// 4444444
#include<iostream>
using namespace std;
int main(){

    int n;
    cout << "Enter the numner of rows: ";
    cin >> n;
    int min = 0;
    for(int i=1; i<=2*n-1; i++){
        for(int j=1; j<=2*n-1; j++){
            int a = i;
            if(i>n) a = 2*n-i;
            int b = j;
            if(j>n) b = 2*n-j;

            if(a<b) min = a;
            else min = b;
            cout << n+1-min;
        }
        cout << endl;
    }

    return 0;
}