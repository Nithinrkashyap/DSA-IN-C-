#include<iostream>
using namespace std;



class student{
    string   name;
   private:
    int age=3;
    int a;
    public:
    void meth(){//meth is a public member it contains private member
        a=7;
        cout<<age;
    }
  //getters and setters
  student(){
    cout<<"constr !"; 
  }
  student (int a){
    cout<<"hi";
  }
   
};