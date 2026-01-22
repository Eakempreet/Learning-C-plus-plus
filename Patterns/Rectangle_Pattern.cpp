#include <iostream>
using namespace std;

int main(){
    int rows, cols;
    int alfa = 0;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    for(int i = 1; i <= rows; i++){
        for(int j = 0; j < cols; j++){    
            cout << (char)(alfa + 97);    
        }
        alfa++;
        cout << endl;
    }
    return 0;
}