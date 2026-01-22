#include<iostream>
using namespace std;

int main() {
    const int MAX_SIZE = 100; // Define a maximum size for the arrays
    int row1 = 2, col1 = 3;
    int row2 = 2, col2 = 3;

    if (row1 != row2 || col1 != col2) {
        cout << "Enter valid dimensions to add matrices." << endl;
        return 1;
    }

    // Declare arrays with fixed maximum size
    int a[MAX_SIZE][MAX_SIZE], b[MAX_SIZE][MAX_SIZE], add[MAX_SIZE][MAX_SIZE];

    cout << "Enter the details of Matrix 1: " << endl;
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Enter the details of Matrix 2: " << endl;
    for (int i = 0; i < row2; i++) {
        for (int j = 0; j < col2; j++) {
            cin >> b[i][j];
        }
    }

    cout << "Matrix 1: " << endl;
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Matrix 2: " << endl;
    for (int i = 0; i < row2; i++) {
        for (int j = 0; j < col2; j++) {
            cout << b[i][j] << " ";
        }
        cout << endl;
    }

    cout << "After Addition --> Result: " << endl;
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            add[i][j] = a[i][j] + b[i][j];
            cout << add[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}