#include<iostream>
using namespace std;

int main(){
    int mr[4][2];

    //  int mr[4][2] = {{1, 81},{2, 76},{3, 91},{4, 90}};
    
    for(int i=0; i<4; i++){
        cout << "Enter the details of student " << i+1 << " :" << endl;
        for(int j=0; j<2; j++){
            cin >> mr[i][j];
        }
        cout << endl;
    }
    cout << "Student Table: " << endl;
    for(int i=0; i<4; i++){
        for(int j=0; j<2; j++){
            cout << mr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}