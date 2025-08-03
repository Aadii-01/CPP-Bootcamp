#include<iostream>
using namespace std;
int main()
{
    int num1;
    string s;
    cout<<"Enter a number to check whether it is divisble by 5 or not: "<<endl;
    cin>>num1;
    s=(num1%5==0)?"Yes":"No";
    cout<<s;
}