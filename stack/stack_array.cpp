#include <iostream>
using namespace std;
#include "stack_array_class.cpp"

int main(){

stackusingarray s(4)//passing size in constructor
s.push(10);
s.push(20);
s.push(30);
s.push(40);
      //nextindex=4   capacity=4 exceeded
//40
//30
//20
//10 
s.push(50);//exceeded
cout<<s.top();  //40
cout<<s.pop();//40
cout<<s.pop();//30
cout<<s.pop();//20
cout<<s.pop();//10
cout<<s.isempty();//true;



}