#include<iostream>
using namespace std;
template <class T>
class Alpha{
    protected: 
    T a;
    public:
    void check(){
        cout<<"\nHello";
    }
};
template<class T,class T1>
class beta: public alpha <T>
{
    
};