#include <iostream>
using namespace std;
//#include "Dynamicstack_class.cpp"
#include "Dynamicstack_class.h"
//inbuilt stack
#include <stack>

int main(){
// Dynamicstackarray ds;
// ds.push(10);
// ds.push(20);
// ds.push(30);
// ds.push(40);//max size=4
// ds.push(50);//exceeded but size has increased
// ds.top();//50

// ds.pop();//50
// ds.pop();//40
// ds.isempty();//false

//templates stack
 Dynamicstackarray<char>  ds;
ds.push(100);//ascii values
ds.push(101);
ds.push(102);
ds.push(103);//max size=4
ds.push(104);//exceeded but size has increased
ds.top();//50

ds.pop();//50
ds.pop();//40
ds.isempty();//false





}