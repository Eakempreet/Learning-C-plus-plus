# include <iostream>
using namespace std;
int main(){
    int rows, cols;
    cout << "Enter the number of rows: ";
    cin >> rows;
    cout << "Enter the number of columns: ";
    cin >> cols;

    for(int i=0; i < rows; i++){
        for(int j=0; j<=i; j++){
            cout << char(j+65);
        }
        cout << endl;
    }
    return 0;
}