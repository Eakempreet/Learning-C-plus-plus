#include<iostream>
using namespace std;

int main(){
    string s = "Eakem";

    cout << s << " " << s.length() << endl;

    // s.push_back('w');
    // cout << s << endl;

    // s.pop_back();
    // cout << s << endl;

    // s.append(" will be great :)");
    // cout << s << endl;

    s.clear();
    cout << s << " " << s.length() << endl;

    return 0;
}