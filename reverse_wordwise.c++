#include <iostream>
#include<cstring>

using namespace std;
void reverseStringWordWise(char input[]) {
  // Write your code here
  int n = strlen(input);
  int i = 0, j = n - 1,temp;
while(i<j){
  //reverse string
  temp=input[i];
  input[i]=input[j];
  input[j]=temp;
  i++;
  j--;

}


// j =0;
// for( int i = 0; i<=n; i++)
// {
//   if(input[i] ==' ' || i ==n)
//   {
//     int k = i-1;
//     while(j<k)
//     {
//       int tempo = input[j];
//       input[j] = input[k];
//       input[k] = tempo;
//       j++;
//       k--;
//     }
//     j =i+1;

//   }
// }  


j=0;
i=0;
int k;
while(i<=n){
if(input[i]==' '   || i==n){
   k=i-1;
   //reverse sub strings 
   while (j < k) {
     int tempo = input[j];
     input[j] = input[k];
     input[k] = tempo;
     j++;
     k--;
   }
  j=i+1;
}
i++;
}




















}
















int main() {
    char input[1000];
    cin.getline(input, 1000);
    reverseStringWordWise(input);
    cout << input << endl;
}