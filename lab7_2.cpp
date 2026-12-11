#include<iostream>
using namespace std;

int main(){
    int even = 0, odd = 0 ;
    
    while(true){
        int input; 
        cout << "Enter an integer: ";
        cin >> input;
        if(input == 0) {
            break;
        }
        
        if (input % 2 == 0){
            even +=1;
        }
        if (input % 2 != 0){
            odd += 1;
        }
    }
    
    
    
    
    
    cout << "#Even numbers = " << even << endl;
    cout << "#Odd numbers = " << odd;
    return 0;
}