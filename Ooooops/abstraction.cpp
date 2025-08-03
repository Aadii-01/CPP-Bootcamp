#include<iostream>
using namespace std;

class abstraction{
    private:
    int a,b;

    public:
    void setdata(int x, int y){
        a=x;
        b=y;
    }
    void display()
    {
        cout<<"Value of a is : "<<a<<endl;
        cout<<"Value of b is : "<<b<<endl;
    }

};
int main(){
    abstraction ab;
    ab.setdata(5,10);
    ab.display();
    return 0;
}