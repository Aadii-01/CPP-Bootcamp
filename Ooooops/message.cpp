#include<iostream>
using namespace std;

class reciever{
    public:
    void receive_message(const string & message){
        cout<<"This is a message: "<<message;
    }
};
class sender{
    public:
    void sendmess(reciever &rec, const string& message){
        rec.receive_message(message);
    }
};

int main(){
    sender send;
    reciever rec;

    send.sendmess(rec,"HELLO BACCHOOOON !!!");
}