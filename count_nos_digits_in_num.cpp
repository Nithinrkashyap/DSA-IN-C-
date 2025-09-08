#include<iostream>
using namespace std;
int count(int n){
    //base case
    if(n==0){
        return 0;
    }
  

    int smallwork=count(n/10);
       int ans=smallwork+1;


       return ans;
}



int main(){
   
    int n;
    cin >> n;
  
    cout << count(n) << endl;
}







