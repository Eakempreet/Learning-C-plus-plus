#include<iostream>
using namespace std;

int main(){
    int a[2][3];
    int b[3][2];
    cout << "Enter Elements: " << endl;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            cin >> a[i][j];
        }
    }

    cout << "Original Matrix:" << endl;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Transpose of Matrix: " << endl;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            b[j][i] = a[i][j];
        }
    }
    for(int i=0; i<3; i++){
        for(int j=0; j<2; j++){
            cout << b[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}