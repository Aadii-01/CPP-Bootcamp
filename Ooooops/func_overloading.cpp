#include<iostream>
using namespace std;

void add(int a, int b, int c){
    cout<<"Sum = "<<a+b+c<<endl;
}
void add(double a, double b){
    cout<<"Sum = "<<a+b<<endl; 
}
int main(){
    add(5,10,10);
    add(3.4,231.2);
    return 0;
}