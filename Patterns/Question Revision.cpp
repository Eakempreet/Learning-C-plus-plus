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
//     cout << "Enter Rows: ";
//     cin >> n;
    
//     int len = 2*n-1;
   

//     for(int i=1; i<=len; i++){
//         for(int j=1; j<=len; j++){
//             int a = i;
//             if (a>n) a = 2*n- i;
//             int b = j;
//             if ( b>n) b = 2*n-j;

//             if(a<b) cout << a;
//             else cout << b;
//         }
//         cout << endl;
//     }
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
    cout << "Enter Rows: ";
    cin >> n;

    int len = 2*n-1;
    int min = 0;

    for(int i=1; i<=len; i++){
        for(int j=1; j<=len; j++){
            int a = i;
            if (a>n) a = 2*n- i;
            int b = j;
            if ( b>n) b = 2*n-j;

            if(a<b) min = a;
            else min = b;

            cout << n+1-min;
        }
        cout << endl;
    }
}