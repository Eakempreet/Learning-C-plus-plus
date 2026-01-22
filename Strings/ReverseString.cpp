#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string s = "Eakem";

    cout << s << endl;

    reverse(s.begin(), s.end());
    cout <<  s; 

    return 0;
}