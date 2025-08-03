//each element of set has to be unique
/*
already sorted

Libraries:
#include<bits/stdc++.h>
or
#include<set>

Initialization:
set<data_type>set_name;
eg:-
set<int>squares;

Operations:
insert()==>same as push_back in vectors
begin()==>Return address of first element
end()==> Return next address to last element
size()==> Return size of set
max_size()==> Returns capacity
empty()==> Returns whether the set is empty

ERROR: cout<<squares 
since squares is a container thus to print a vector , use for loop or using address
for(auto& x:squares){
    cout<<x<<" ";
}
*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    set<int>squares;
    squares.insert(1);
    squares.insert(4);
    squares.insert(9);
    squares.insert(9);
    for(auto& x:squares){
    cout<<x<<" ";
    }
    //1 4 9
}

