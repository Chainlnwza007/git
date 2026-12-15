#include<iostream>
#include<string>

using namespace std;

int main(){
  string pass;
  int i = 0 ,count = 0;
  cin >> pass;
  cout << "Create a password: ";
  while(i < 7){
    if(pass[i] == '7' && pass[i+1] == '7' && pass[i+2] == '7'){
      count++;
      if(pass[i+3] == '7'){
        count = count - 1;
        break;
      }
    }
  i++;
  }

  if(count >= 1){
    cout << "Good password.";
  }
  else{
    cout << "Bad password.";
  }
  

  return 0;
}
