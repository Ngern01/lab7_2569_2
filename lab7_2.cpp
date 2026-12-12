#include<iostream>
using namespace std;

int main(){
    int num, countEven=0, countOdd=0;
    cout << "Enter an integer: ";
    cin >>num;
    if(num%2==0 and num!=0){
            countEven++;
        }
    if(num%2!=0 and num!=0){
            countOdd++;
        }
    while(num!=0){
        cout << "Enter an integer: ";
        cin >>num;
        if(num%2==0 and num!=0){
            countEven++;
        }
        if(num%2!=0 and num!=0){
            countOdd++;
        }
    }
    cout << "#Even numbers = "<<countEven<<endl;
    cout << "#Odd numbers = "<<countOdd<<endl;
    return 0;
}//rename