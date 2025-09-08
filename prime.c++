#include<iostream>
using namespace std;
int main(){
//     int n;for inputting a number for prime or not
//     cout<<"enter the number"<<endl;
//   cin>>n;
//   int i=1;
//  int count=0;

// while(i<=n){
//   if(n%i==0){
//     count++;
//   }
// }
// if(count==2){
//     cout<<"prime"<<endl;
// }
// else{
//     cout<<"not prime"<<endl;
// }
// }
//print prime numbers from 2 to n
int n,count=0;
cin>>n;
for(int i=2;i<=n;i++){//i is a numbers ranging from 2 to n 
  //for checking whether a number is prime(divisible 2 times) requires 'count'  or not and we reqiures acondition and a loop 
  //we have to check each number is divisible by 1 to number  we have to traverse
for(int j=1;j<=i;j++){//j is a diviser
  if(i%j==0){
     
    count++;
  }
}
if(count==2){//count=2 means it is prime (divisible 2 times)
cout<<i<<endl;

}
count=0;
}

}