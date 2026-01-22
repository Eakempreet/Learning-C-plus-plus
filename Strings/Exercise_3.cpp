#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    int x = 908273;
    string s = to_string(x);
    cout << "Number of digits are: " << s.length() <<endl;

    return 0;
}