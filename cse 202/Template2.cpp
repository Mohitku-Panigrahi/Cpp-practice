#include <algorithm>
#include<vector>
#include<iostream>
using namespace std ;
int main(){
    vector<int> vec;
    vector<int>::iterator pos;
    vec.push_back(7);vec.push_back(4);
    vec.push_back(8);vec.push_back(5);
    vec.push_back(12);vec.push_back(9);
    cout<<"The original vector ";
    for(pos=vec.begin();pos!= vec.end();pos++)
        cout<<*pos<<" ";
    cout<<endl;
    pos= min_element(vec.begin(),vec.end());
    cout<<"\nThe minimum element's value: "<<*pos<<endl;
    pos= max_element(vec.begin(),vec.end());
    cout<<"\nThe maxmum element's value: "<<*pos<<endl;
    sort(vec.begin(),vec.end());
    cout<<"The sorted vec is: ";
    for(pos=vec.begin();pos!= vec.end();pos++)
        cout<<*pos<<" ";
    cout<<endl;
    cout<<"Reverse ord ";
    pos= find(vec.begin(),vec.end(),0);
    reverse(pos,vec.end());
    for(pos=vec.begin();pos!=vec.end();++pos)
        cout<<*pos<<" ";
    
}
