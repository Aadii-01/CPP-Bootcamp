#include<iostream>
using namespace std;
int main()
{
    string t="";
    for(int i=0;i<5;i++)
    {
        for(int j=i;j<5;j++)
        {
            cout<<"*";
        }
        cout<<"\n";
        t=t+" ";
        cout<<t;
    }
    return 0;
}