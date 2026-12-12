#include<iostream>

using namespace std;

int main(){
    string pass;
    cout << "Create a password: ";
    cin >>pass;
    if(pass[0]=='7' and pass[1]=='7' and pass[2]=='7' and pass[3]!='7' and pass[4]!='7' and pass[5]!='7'){
        cout << "Good password.";
        return 0;
    }
    if(pass[1]=='7' and pass[2]=='7' and pass[3]=='7' and pass[4]!='7' and pass[5]!='7' and pass[6]!='7'){
        cout << "Good password.";
        return 0;
    }
    if(pass[2]=='7' and pass[3]=='7' and pass[4]=='7' and pass[5]!='7' and pass[6]!='7' and pass[7]!='7'){
        cout << "Good password.";
        return 0;
    }
    if(pass[3]=='7' and pass[4]=='7' and pass[5]=='7' and pass[6]!='7' and pass[7]!='7' and pass[8]!='7'){
        cout << "Good password.";
        return 0;
    }
    if(pass[4]=='7' and pass[5]=='7' and pass[6]=='7' and pass[7]!='7' and pass[8]!='7' and pass[3]!='7'){
        cout << "Good password.";
        return 0;
    }
    if(pass[5]=='7' and pass[6]=='7' and pass[7]=='7' and pass[8]!='7' and pass[4]!='7' and pass[3]!='7'){
        cout << "Good password.";
        return 0;
    }
    if(pass[6]=='7' and pass[7]=='7' and pass[8]=='7' and pass[5]!='7' and pass[4]!='7' and pass[5]!='7'){
        cout << "Good password.";
        return 0;
    }
    cout << "Bad password.";

  return 0;
}//rename
