#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v={1,5,2,2,9,3,8,2};

    //SORTING
    sort(v.begin(),v.end());
    for(auto &x:v){
        cout<<x<<" ";
    }
    cout<<endl;

    //MIN MAX ELEMENT
    cout<<*min_element(v.begin(),v.end())<<endl;
    cout<<*max_element(v.begin(),v.end())<<endl;

    //accumulate or total sum
    cout<<accumulate(v.begin(),v.end(),0)<<endl;

    //count of element
    int threecnt=count(v.begin(),v.end(),3);
    cout<<threecnt<<endl;

    //lower bound  >=n   return pointer
    auto lb=lower_bound(v.begin(),v.end(),7);
    cout<<*lb<<endl;
    //upper bound  >n    return pointer
    auto ub=upper_bound(v.begin(),v.end(),3);
    cout<<*ub<<endl;

    return 0;
}