
//(n!)/((r!)(n-r)!)
#include<iostream>
using namespace std;

int fact(int n){//
    int i=1;
    int fact=1;
    while(i<=n){
        fact=fact*i;
       i++;
    }
    return fact;
}


int main(){
int n,r;
cin>>n;
int fact_n=fact(n);//call function
int fact_r=fact(r);
int fact_n_r=fact(n-r);
cout<<(fact_n)/(fact_r*fact_n_r);








  /*  int n,r;//n is number
     int fact_n=1;
     int i=1;
     while(i<=n){//loop for  n!
        fact_n=fact_n*i;
        i++;
     }

     //loop r!
     int fact_r=1;
     i=1;
    while(i<=n){
        fact_r=fact_r*i;
        i++;
    }

//loop for(n-r)!
int fact_n_r=1;
     i=1;
    while(i<=n-r){
        fact_n_r=fact_n_r*i;
        i++;
    }
cout<<(fact_n)/(fact_r*fact_n_r);
*/

}