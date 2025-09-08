#include<iostream>
using namespace std;

int main() {
// int i=1;
// int N,sum=0;
//i is a number varing from 1 to n 
// cin>>N;
//while(i<=N){traverse value from 1 to n numbers
  //if (i % 2 == 0) {  for checking whether the number is even or odd

//     sum = sum + i;
//   }
//   i++;
// }
// cout << "Required Sum is" << sum << endl;
// }
int n,i=0,sum=0;
cin>>n;
while(i<=n){
  sum=sum+i;
  i=i+2;
}
cout<<sum<<endl;





}