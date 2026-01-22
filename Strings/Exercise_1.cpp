#include<iostream>
using namespace std;

int main(){
    string s;
    cout << "Enter a Sting: ";
    getline(cin,s);
    cout << s << endl;

    int len = s.length();
    
    for(int i=0; i<len; i++){
        if(i%2==0) s[i] = 'a';
        else continue;
    }
    
    cout << s;

    return 0;
}