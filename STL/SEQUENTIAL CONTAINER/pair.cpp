/*
pair is basically where we store two datatypes together

Syntax: pair <data_type,data_type> name;

Functions associated with pair:-
p1.first-->print first element
p1.second-->print second element
pair p1,p2
p1.swap(p2)-->to swap two pairs

*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    pair <int,int> p1={1,2};
    cout<<p1.first<<" "<<p1.second<<endl;

    pair <int,int> p2;
    p2=make_pair(4,5);
    cout<<p2.first<<" "<<p2.second<<endl;

    p1.swap(p2);
    cout<<p1.first<<" "<<p1.second<<endl;
    cout<<p2.first<<" "<<p2.second<<endl;

    //NESTING OF PAIRS
    pair <int,pair<int,int>> p5={8,{2,4}};
    cout<<p5.second.second<<endl;

    //array of pairs
    pair <int,int> arr[]={{1,2},{3,4},{5,6}};
    //to print particular element of array of pair
    cout<<arr[2].first<<endl;

}