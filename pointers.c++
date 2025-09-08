#include<iostream>
using namespace std;
int main(){
int i=10;
cout << &i<< endl;
int *p=&i;
cout <<p<<endl;
cout<<sizeof(p);
//pointers size donot depends on datatype
int *p1;
char *p2;
double *p3;
cout<<sizeof(p1)<<" "<<sizeof(p2)<<" "<<sizeof(p3)<<" "<<endl;
//pointer aritmetic
int j=10;
int *q=&j;
cout<<q<<endl;
q=q+1;
cout<<p<<endl;
int a1=7;
int *c1=&a1;
c1=c1+3;
cout<<c1<<endl;
//arrays and pointers
int d[10];
cout<<d<<endl;
cout<<&d[0];



}