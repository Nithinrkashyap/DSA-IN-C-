#include<iostream>
using namespace std;
int main(){
    int i=10;//scope of i is in between { }of main()
  //  int i=20;error it is redefinition of i in same scope of i=10
    cout<<i<<endl;//i can access cout
    if(i>4){
        int j=2;
       int i=2;
        cout<<i<<endl;//i can access if statement but j scope is between if statements { }

    }
   // cout<<j;    j can't access outside if{ } error
cout<<i<<endl;//it can print i=10 or i=2 but it prints 10 because i=2 exists in scope of if { } outside if we cannot access i=2
int k=0;
for(/*int k=0*/;k<4;k++){
    cout<<k<<endl;


}
 int a1 = 10;
    while(a1> 5) {
        int a1 = 1;
        cout << a1 << " ";
        a1--;
    }









}