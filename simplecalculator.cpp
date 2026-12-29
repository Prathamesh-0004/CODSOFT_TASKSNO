#include<iostream>
using namespace std;
int main()
{
    double num1,num2;
    char operation;
    
    cout<<"\n";
    cout<<"Simple Calculator";
    cout<<"\n";
    
    cout<<"Enter First Number:";
    cin>>num1;
    
    cout<<"Enter Operator or Operation to be performed(+,-,*,/):";
    cin>>operation;
    
    cout<<"Enter Second Number:";
    cin>>num2;
    
    switch(operation)
    {
        case'+':
        cout<<"Result:-"<<num1+num2;
        break;
        
        case'-':
        cout<<"Result:-"<<num1-num2;
        break;
        
        case'*':
        cout<<"Result:-"<<num1*num2;
        break;
        
        case'/':
        if(num2!=0)
        cout<<"Result:-"<<num1/num2;
        else
        cout<<"Division By Zero Not possible";
        break;
        
        default:
        cout<<"Invalid Input/Operator";
    }
    cout<<endl;
    return 0;
}