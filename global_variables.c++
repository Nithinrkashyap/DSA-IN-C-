#include<iostream>
#include<climits>
using namespace std;

int a;//is a global variable it can  access all fun's 
void f(){
a++;
cout<<a;
g();


}
void g(){
a--;
cout<<a;
h();

}
void h(){
a=a+3;
cout<<a;


}



int main(){
a=10;
f();
cout<<a;




}