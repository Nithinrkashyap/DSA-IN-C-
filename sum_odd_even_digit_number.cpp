#include<iostream>
using namespace std;
int main(){
	int n,digit;
	cin>>n;
int sum_e=0,sum_o=0;
while(n>0){
	digit=n%10;
 if(digit%2==0){
		 sum_e=sum_e+digit;
	 }
	 else{
		 sum_o=sum_o+digit;
	 }
	
n=n/10;
	

}

cout<<sum_e<<" "<<sum_o;	


}