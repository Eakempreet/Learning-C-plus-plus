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

    int sum = 0;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            sum += arr[i][j];
        }
    }

    cout << "Sum of all elements: " << sum << endl;


    int pro = 1;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            pro *= arr[i][j];
        }
    }

    cout << "Product of all elements: " << pro << endl;

    return 0;
}