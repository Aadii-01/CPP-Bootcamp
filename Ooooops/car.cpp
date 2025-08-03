#include<iostream>
using namespace std;

class car{
    public:  //access specifier

    //attributes
    int mileage;
    string name;

    //setter
    void setmileage(int newMileage){
        mileage=newMileage;
    }
    void setname(string newname){
        name=newname;
    }

    //getter
    int getmileage(){
        return mileage;
    }
    string getname(){
        return name;
    }

    void carrypeople(int people){
        cout<<name<<" is carrying "<<people<<" persons with "<<mileage<<" mileage ! "<<endl;
    }
    
};

int main(){
    car suv;
    suv.setmileage(45);
    suv.setname("Thar");

    suv.getname();
    suv.getmileage();

    suv.carrypeople(4);

}