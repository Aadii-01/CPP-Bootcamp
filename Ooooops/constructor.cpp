#include<iostream>
using namespace std;

class Student{
    int rollNo;
    string name;
    char grade;

    public:
    //DEFAULT CONSTRUCTOR
    Student(){
        cout<<"We are inside a default constructor"<<endl;
    }

    //PARAMETERISED CONSTRUCTOR
    Student(int rn, string n, char g){
        cout<<"We are inside parameterized constructor."<<endl;
        rollNo=rn;
        name=n;
        grade=g;
    }

    //COPY CONSTRUCTOR
    Student(Student &t){
        cout<<"We are inside copy constructor"<<endl;
        rollNo=t.rollNo;
        name=t.name;
        grade=t.grade;
    }

    //DESTRUCTOR
    ~Student(){
        cout<<"We are inside destructorrr"<<endl;
    }

    //DISPLAY
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Roll Number: "<<rollNo<<endl;
        cout<<"Grade: "<<grade<<endl;
}
};

int main(){
    Student obj;
    obj.display(); //will display garbage value
    {
    Student obj1(1,"Aadi",'A');
    obj1.display();

    Student obj2(obj1);
    obj2.display();
    cout<<"End of scope"<<endl;
    }
    cout<<"We are inside main function"<<endl;

    return 0;
}