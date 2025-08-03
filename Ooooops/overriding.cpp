#include<iostream>
using namespace std;

class base{
    public:
    virtual void print(){
        cout<<"Inside the base class"<<endl;
    }
};

class derived: public base{
    public:
    void print(){
        cout<<"Inside the derived class"<<endl;
    }
};
int main(){
    base *p;
    derived d;
    p=&d;
    p->print();
    return 0;
}

