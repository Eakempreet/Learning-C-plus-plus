#include<iostream>
using namespace std;

int main(){
    int arr[2][3];

    cout << "Enter Elements: " << endl;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            cin >> arr[i][j];
        }
    }

    cout << "Original Matrix:" << endl;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    int mx = INT_MIN;

    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            mx = max(mx, arr[i][j]);
        }
    }
    cout << "Maximum Element: " << mx << endl;


    int mn = INT_MAX;

    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            mn = min(mn, arr[i][j]);
        }
    }
    cout << "Minimum Element: " << mn << endl;

    return 0;
}