// take even string

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string s = "Raghav";
    cout << s << endl;

    int n = s.length();

    // int i = 0;
    // int j = (n-1)/2;
    // while(i<j){
    //     int temp = s[i];
    //     s[i] = s[j];
    //     s[j] = temp;
    //     i++;
    //     j--;
    // }

    reverse(s.begin(), s.begin()+3);

    cout << s << endl;

    return 0;
}