#include<iostream>
using namespace std;
int main(){
    int n, p=1,c=1;
    cin>>n;//nth term of fibonacci series
//base case
if(n==1 || n==2)
cout<<p; //c;
else{
    for(int i=3;i<=n;i++){
   int ans=p+c;
   p=c;
   c=ans;

    }
    cout<<c;
}
}