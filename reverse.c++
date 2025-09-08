#include<iostream>
using namespace std;

int main() {
	// Write your code here
	int n ;
	int rev=0;
	cin>>n;//initially reverse of a number=0
//n is a number
	while(n>0){
//initially we are breaking a number into 2 parts
int rem=n%10;//reminder we get every digit exept last digit
n=n/10;//quotient we are shoring to n because to break the loop
rev=rev*10+rem;


	}
	cout<<rev;
}