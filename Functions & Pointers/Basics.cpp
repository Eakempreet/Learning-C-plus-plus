#include<iostream>
using namespace std;

void india(){
    cout << "Your are from India." << endl;;
    return;
}
void usa(){
    cout << "Your are from USA." << endl;
    india();
    return;
}

int main(){
    usa();
}