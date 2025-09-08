#include<iostream>
using namespace std;
int main(){
    cout<<"Hello world"<<"\n";//endl ;
//we can use \n or endl for next line
//Variables and Datatypes
//adding 2 numbers
int a;
a=10;
int b;
b=15;
int c=a+b;
cout<<c<<endl;
char d='n';
cout<<d<<endl;
cout<<'a'<<endl;
bool bol=true;
cout<<bol<<"\n";
float f=1.23;
int n=7;
bool boli=true;
cout<<boli<<endl;
cout<<sizeof(n)<<endl;
cout<<sizeof(f)<<endl;
int e;
int g;
//input
cin>>e>>f;
//cin>>e;
cout<<(e+f)<<"\n";
//type casting
int i=1;
char m='a';
int o=i+m;
cout<<o<<endl;
char ch=i+m;//1+ascii of m(97)=1+97=98 it is char type output is 'b'
cout<<ch<<endl;
cout<<'A'+1;
int a1;
char c1;
a1=100;
int a2=19920;
c1=a2;
cout<<c1<<endl;
cout<<c1<<endl;







//storing negative numbers signed and unsigned 
char ch1=234354;
cout<<ch1<<endl;
//unsigned contains positive numbers
unsigned int b1=-123;
cout<<b1<<endl;//b1 becomes a huge number
//operators
cout<<5%10<<endl;

cout<<4.5/6<<endl;
int F=0;
cout<<(5.0/9.0)*(F-32)<<endl;
double a3=3.67;
cout<<a3<<endl;
int b3=3;
int b4=7;

cout<<(b3==b4)<<(b3>b4)<<(b3<b4)<<endl;

cout<<(5.0)/(9.0);

}