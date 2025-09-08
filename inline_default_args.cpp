#include<iostream>
using namespace std;

inline int max(int a,int b){

    a++;
    a--;
    cout << a <<" "<< b ;
    return (a>b) ? a:b;


}






int main(){
   int a=7,b=6;
   
   
  int  c=max(a,b);
int x=1,y=9;
int z=max(x,y);





}