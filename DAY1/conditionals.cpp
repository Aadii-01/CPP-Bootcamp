#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number:-";
    cin>>num;
    if (num%2==0 && num>0)
    {
        cout<<"The no is even and positive"<<endl;
    }
    else if (num<0)
    {
        cout<<"The no is negative"<<endl;
    }
    else 
    {
        cout<<"The no is odd and positive"<<endl;
    }
    return 0;
}