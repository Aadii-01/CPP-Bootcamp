/*
The keys are stored in a sorted order
*/
#include<bits/stdc++.h>
#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int,string>mp;
    //key=integer value=name
    mp[10]="Aadi";
    mp[20]="Suyash";
    mp[30]="Anant";
    for(auto &i:mp){
        cout<<i.first<<" "<<i.second<<endl;
    }

    auto it=mp.find(20);
    mp.erase(it);
    for(auto &i:mp){
        cout<<i.first<<" "<<i.second<<endl;
    }
    
}