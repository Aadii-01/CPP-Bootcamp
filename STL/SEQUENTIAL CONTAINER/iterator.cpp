#include<bits/stdc++.h>
using namespace std;

//PRINTING ELEMENTS OF VETOR
int main(){
    vector<int> v={1,2,3,4,5};
    vector<int>:: iterator p;

    //METHOD 1
    for(p=v.begin();p!=v.end();p++){
        cout<<*p<<endl;
    }
    cout<<endl;

    //METHOD 2
    for(auto it: v){     //auto : understands type of iterator
        cout<<it<<" ";
    }
    cout<<endl;

    //METHOD 3 ==> more efficient, direct referencing,   for-is loop
    for(auto &it: v){
        cout<<it<<" ";
    }
    cout<<endl;
}