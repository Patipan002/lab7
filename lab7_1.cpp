#include<iostream>

using namespace std;

int main(){
    cout << "Create a password: ";
    string pass ;
    cin >> pass;
    string print = "Bad password.";
    
    int i = 0;
    int sum = 0;
    while (i < 9) {
        if (pass[i] == '7'){
            sum += 1;
        }
        
        if (sum == 3 and pass[i+1] != '7' ){
            print = "Good password.";
            break;
        }
    
        i++;
    }
    cout << print;
    
    
    
    
    
    // cout << "Good password.";
    // cout << "Bad password."

  return 0;
}