#include<iostream>
using namespace std;

class Bootcamp{
    private:
    int ID;

    public:
    void setdata(int ID){
        this->ID=ID;

    }
    void getdata(){
        cout<<ID<<endl;
    }
    void printadd(){
        cout<<"obj address= "<<this<<endl;
    }

};
int main(){
    Bootcamp obj; 
    obj.setdata(14);
    obj.getdata();
    obj.printadd();
    return 0;
}