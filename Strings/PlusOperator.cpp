#include<iostream>
using namespace std;

int main(){
    string s = "Eakem";

    cout << s << " " << s.length() << endl;

    // s = s + "preet Singh.";
    // cout << s << " " << s.length() << endl;

    s = "preet Singh." + s;
    cout << s << " " << s.length() << endl;

    return 0;
}