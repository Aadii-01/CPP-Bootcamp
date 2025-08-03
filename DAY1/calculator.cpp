#include<iostream>
using namespace std;
int main()
{ 
    int a,b;
    char op;
    cout<<"Enter first number:- "<<endl;
    cin>>a;
    cout<<"Enter second number:-"<<endl;
    cin>>b;
    cout<<"Enter operator for operation to be performed:- "<<endl;
    cin>>op;
    switch(op)
    {
        case '+':
        cout<<"Sum is :- "<<a+b<<endl;
        break;
        case '-':
        cout<<"Diff is :- "<<a-b<<endl;
        break;
        case '*':
        cout<<"Mul is :- "<<a*b<<endl;
        break;
        case '/':
        cout<<"Div is :- "<<a/b<<endl;
        break;
    }
    return 0;
}