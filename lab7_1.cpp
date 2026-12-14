#include<iostream>

using namespace std;

int main(){
    string pw;
    int count = 0 , i = 0;
    cout << "Create a password: ";
    cin >> pw;
    while (i < (int)pw.length() - 2) {
        if (pw[i] == '7' && pw[i + 1] == '7' && pw[i + 2] == '7') {
            count++;
        }i++;
    }
    if (count == 1){
       cout << "Good password."; 
    } else {
        cout << "Bad password.";
    }

  return 0;
}
