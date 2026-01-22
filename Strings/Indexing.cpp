#include<iostream>
using namespace std;

int main(){

    string s;
    cout << "Enter the string: ";
    getline(cin,s);
    cout << s << endl;
    cout << s[0] << endl;;
    s[0] = 'A';
    cout << s;
    return 0;
}