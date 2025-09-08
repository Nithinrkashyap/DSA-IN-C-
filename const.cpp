#include<iostream>
using namespace std;
int main(){
 const int  a=6;
//a++;
//a=4;
//const int b;


cout<<a ;
int j=10;
const int &k=j;
//k++;  k->100 ,j->100 but we cannot can value of k through the path of k->100
j++;


// int const j1=12;
// int &k1=j1;
// k1++;
int j5=3;
int const * p=&j5;
cout<<*p;
//

const int a=7;
int const * const p3=&a;
//p3++;
//(*p3)++;
//a++;


}