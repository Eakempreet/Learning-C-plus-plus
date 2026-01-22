#include<iostream>
using namespace std;

int main(){
    string s;
    cout << "Enter a Sting: ";
    getline(cin,s);
    cout << s << endl;

    int len = s.length();
    int count = 0;

    for(int i=0; i<len; i++){
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' ||
            s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U'){
            count++;
        }
    }
    cout << "Number of Vowels: " << count;

    return 0;
}