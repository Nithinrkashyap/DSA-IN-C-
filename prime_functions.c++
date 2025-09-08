#include<iostream>
using namespace std;
 bool  isprime(int n){
   int  i=2;
    while(i<=n-1){
        if(n%i==0){
            return false;
        }
        i++;
    }
    return true;
  }
int main(){
   int n;
   cin>>n;
   //checking numbers from 2 to n prime or not
   for(int i=2;i<=n;i++){
       if(isprime(i))//function is called 
       {
          cout<<i<<" ";
       }
   }

}