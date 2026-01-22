#include<iostream>
using namespace std;

int counting(int a){
    if(a>0){
        cout << a << endl;
        return counting(a-1);
    }
    else{
        return 0;
    }
    
}


int main(){
    int n;
    cout << "Enter number: ";
    cin >> n;

    counting(n);

    return 0;
}