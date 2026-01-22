// #include<iostream>
// using namespace std;

// void swap(int& x, int& y){
//     int a = x;
//     int b = y;
//     int temp;

//     temp = x;
//     x = y;
//     y = temp;
// }

// int main(){
//     int x,y;
//     cout << "Enter the first number: ";
//     cin >> x;
//     cout << "Enter the Second number: ";
//     cin>> y;
//     swap(x,y);
//     cout << "x = " << x << endl;
//     cout << "y = " << y << endl;
//     return 0;
// }




#include<iostream>
using namespace std;

void swap(int* x, int* y){
    int a = *x;
    int b = *y;
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

int main(){
    int x,y;
    cout << "Enter the first number: ";
    cin >> x;
    cout << "Enter the Second number: ";
    cin>> y;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    cout << "Now after swap" << endl;
    swap(&x,&y);
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    return 0;
}