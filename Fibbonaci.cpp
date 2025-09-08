//0 1 1 2 3 5 8 13......
//0th-0,1th-1,2nd-1.........
//we have to find at nth term what is the value
#include<iostream>
using namespace std;
int fibb(int n){
    //base cases
     if(n==0 || n==1){
        return n;
     }
  //by applying extended form of pmi 
  //if we write a function fibb(n)  it works for less than n it maybe n-1 or n-2 etc
// int smallout1=fibb(n-1);
// int smallout2=fibb(n-2);
// return smallout1+smallout2;
//or
return fibb(n-1)+fibb(n-2);
}







int main(){
    int n;
    cin>>n;
   cout<< fibb(n);




}