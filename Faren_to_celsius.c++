#include<iostream>
using namespace std;
void printtable(int S,int E,int W){
int F=S;
while(F<=E){
  cout<<F<<" ";
  int C=(5.0/9.0)*(F-32);
  cout<<C<<endl;
  F=F+W;
}
}

int main(){

       /*  Read input as specified in the question.
	* Print output as specified in the question.
	*/
  int S,E,W,C;
cin>>S>>E>>W;
printtable(S,E,W);



/*int F=S;
while(F<=E){//F is like a variable farenheit

cout<<F<<" ";
C=(5.0/9.0)*(F-32);
cout<<C<<endl;
F = F + W;

}*/

}


