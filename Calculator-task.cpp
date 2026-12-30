#include<iostream>
using namespace std;

int main(){
        cout<<"----CALCULATOR----"<<endl;
while(true){
    char ch;
    cout<<"Enter the operation (+,-,*,/,%) ";
    cin>>ch;
    if(ch!='+' && ch!='-'&& ch!='*' && ch!='/' && ch!='%'){
        cout<<"Exiting calculator...";
        return 0;
    }
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
                
    cout<<"----------"<<endl;
    cout<<"RESULT"<<endl;
    cout<<"----------"<<endl;
                
    switch(ch){
        case '+':
            cout<<"Addition : "<<a+b<<endl;
            
            break;
        case '-':
            cout<<"Subtraction : "<<a-b<<endl;
            
            break;
        case '*':
            cout<<"Multiplication : "<<a*b<<endl;
           
            break;
        case '/':
            if(b!=0){
                cout<<"Division : "<<a/b<<endl;
           
        }
            else{
            cout<<"Division by zero not posiible"<<endl;
        }
            break;
        case '%':
            if(b!=0){
                cout<<"Remainder : "<<a%b<<endl;
               
            }
            else{
                cout<<"Division by zero not possible"<<endl;
            }
            break;
        default:
            cout<<"exiting calculator..."<<endl;
            return 0;
        }
        }
        
    }

