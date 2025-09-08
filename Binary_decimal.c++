
//binary--->decimal
#include<iostream>
using namespace std;

int main() {
	// Write your code here
//int n,pv=1,ans=0;pv means place value
//cin>>n;
//while(n>0){a binary number broken into 2 parts 
// 	int rem=n%10;
// 	n=n/10;
// ans=ans+pv*rem;
// pv=2*pv;pv starts from 1 2 4 8 ......






	
// }
// cout<<ans;
//decimal--->binary
	long  n,ans=0,pv=1;//because n is a large number it has more bits when converted into binary so its datatype is long 
	cin>>n;
	while(n>0){
   long rem=n%2;
   n=n/2;
 ans=ans+rem*pv;
 pv=10*pv;




	}
	
	cout<<ans;








}
