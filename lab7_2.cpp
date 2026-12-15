#include<iostream>
using namespace std;

int main(){
    int n ,odd = 0 ,even = 0;
    while(true){
        cout << "Enter an integer: ";
        cin >> n;
        if(n == 0){
            break;
        }
        if(n%2 == 0 && n != 0){
            even++;
        }
        else{
            odd++;
        }
    }
    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd;
    return 0;
}
