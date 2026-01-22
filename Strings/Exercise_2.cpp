// take even string

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string s = "raghav";
    cout << s << endl;

    int n = s.length();

  
    reverse(s.begin()+1, s.begin()+5);

    cout << s << endl;

    return 0;
}