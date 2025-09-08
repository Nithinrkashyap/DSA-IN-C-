#include<iostream>
using namespace std;

int main() {
//round off the salary
	double hra,da,allow,pf;
	double totalsalary,roundoff;
	int basic;
	char grade;
	cin>>basic>>grade;
  if(grade=='A'){
	  allow=1700;
  }
else if(grade =='B'){
	  allow=1500;
}

else if(67<=grade && grade<=90){
allow=1300;
}
hra=(.2)*basic;
da=(.5)*basic;
pf=(.11)*basic;
totalsalary=basic+hra+da+allow-pf;
int t1=totalsalary;
roundoff=totalsalary-t1;

if(roundoff>=0.5){
	t1=t1+1;
	cout<<t1;
}
else{
	cout<<t1;
}








}
