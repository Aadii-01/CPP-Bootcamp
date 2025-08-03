/*
Diff between vector and multiset is:-
multiset are already sorted

Multisets are similar to the set with the exception 
that multiple elements can have the same values

*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    multiset<int>squares;
    squares.insert(1);
    squares.insert(4);
    squares.insert(9);
    squares.insert(9);
    for(auto& x:squares){
    cout<<x<<" ";
    }
    //1 4 9 9
}