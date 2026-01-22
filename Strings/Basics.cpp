// #include<iostream>
// using namespace std;

// int main(){
//     char a[] = {'E', 'a', 'k', 'e', 'm'};

//     for(int  i=0; i<5; i++){
//         cout << a[i];
//     }
// }




#include<iostream>
using namespace std;

int main(){

    string s;
    cout << "Enter the string: ";
    // cin >> s;
    getline(cin,s);
    cout << s;

    return 0;
}