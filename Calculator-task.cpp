#include<iostream>
using namespace std;

int main(){
        cout<<"----CALCULATOR----"<<endl;
    char ch;
    cout<<"Enter the operation (+,-,*,/,%) ";
    cin>>ch;

    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"----------"<<endl;
    cout<<"RESULT"<<endl;
    cout<<"----------"<<endl;
    switch(ch){
        case '+':
            cout<<"Addition : "<<a+b;
            return a+b;
            break;
        case '-':
            cout<<"Subtraction : "<<a-b;
            return a-b;
            break;
        case '*':
            cout<<"Multiplication : "<<a*b;
            return a*b;
            break;
        case '/':
            if(b!=0){
                cout<<"Division : "<<a/b;
            return a/b;
        }
            else{
            cout<<"Division by zero not posiible";
        }
            break;
        case '%':
            if(b!=0){
                cout<<"Remainder : "<<a%b;
                return a%b;
            }
            else{
                cout<<"Division by zero not possible";
            }
            break;
        default:
            cout<<"Invalid operations";
            break;
        }
        return 0;
    }

