#include<iostream>
using namespace std;

int main(){
    int a[5][4] = {
                   {1, 2, 3, 4},
                   {5, 9, 10, 11},
                   {6, 12, 15, 16},
                   {7, 13, 17, 19},
                   {8, 14, 18, 20}
                  };

    // given coordinates = (1,1) and (4,2)
    
    int sum = 0;
    for(int i=1; i<=4; i++){
        for(int j=1; j<=2; j++){
            sum += a[i][j];
        }
    }
    cout << "Sum for given points of rectangle: " << sum << endl;
    return 0;
}