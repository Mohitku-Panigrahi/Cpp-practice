#include<iostream>
using namespace std;

// template<class T,class T2,class T1 = char>
// class abc{
//     T id; T1 fees; T2 grade;
//     public:
//     abc(T x,T1 y; T2 z){
//         id = x;fees=y; grade = z;
//     }
//     void display(){
//         cout<< "\nID = "<< id <<" FEES = "<<fees<<" GRADE = "<<grade;
//     }
// };

template<class T,int size>
class A{
    public:
    T arr[size];
    void insert1(){
        int i=1;
        for(int j=0;j<size;j++){
            arr[j]=i;
            i++;
        }
    }
}