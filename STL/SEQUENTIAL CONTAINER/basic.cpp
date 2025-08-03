#include<bits/stdc++.h>
using namespace std;
void s(vector<int>&vec){
    for (auto it: vec){
        cout<<it<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> v;
//APPEND-----for appending element
    v.push_back(56);
    v.push_back(93);
    v.push_back(85);
    v.push_back(85);
    v.push_back(85);
    v.push_back(85);
    v.push_back(85);
    s(v);

//POP-----for popping last element
    v.pop_back();
    v.pop_back();
    s(v);

//APPEND-------similar to push_back ==> v.emplace(element)
    v.emplace_back(2);
    s(v);

//INSET------insert at a particular position ==> v.insert(index,element)
    v.insert(v.begin(),6);
    v.insert(v.begin()+2,6);
    s(v);

//REMOVE--------erase particukar element from a position ==> v.erase(index)
    v.erase(v.begin());
    v.erase(v.begin()+3);
    s(v);

//REMOVE RANGE--------erase particular range ==> v.erase(start,end);
    v.erase(v.begin(),v.begin()+3);
    s(v);

//SIZE-------size of the vector
    cout<<v.size()<<endl;

//CLEAR------erase all elements
    v.clear();
    s(v);

    return 0;
}