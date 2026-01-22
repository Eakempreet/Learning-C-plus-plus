// #include<iostream>
// using namespace std;

// void sum(int n){
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         sum +=i;
//     }
//     cout << sum;
//     return;
// }

// int main(){
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     cout << "Sum is: ";
//     sum(n);
// }



// #include<iostream>
// using namespace std;

// void sum(int n, int s){
//     if(n==0){
//         cout << s;
//         return;
//     }
//     sum(n-1, s+n);
//     return;
// }

// int main(){
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     cout << "Sum is: ";
//     sum(n,0);
// }


#include<iostream>
using namespace std;

int sum(int n){
    if(n==1) return 1;
    else return n + sum(n-1);
}

int main(){
    int n;
    cout << "Enter the number: ";
    cin >> n;
    cout << "Sum is: " << sum(n);
    return 0;
}