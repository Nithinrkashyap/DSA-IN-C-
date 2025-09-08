#include <iostream>
#include <cstring>
using namespace std;



void printSubstrings(char input[]) {
   
int len=strlen(input);
int start,end,i;


// for(start=0 ;start<=len-1;start++)//loop for start
// {
//   for(end=start;end<=len-1;end++)//loop for end
//   {
//     for(i=start;i<=end;i++)//printing substrings by using start and end
//     {
//       cout<<input[i];
// }
// cout<<endl;

//   }

for(start=0 ;start<=len-1;start++)//loop for start
{
  for(end=start;end<=len-1;end++)//loop for end
  {
    char output[1000];
    int x=0;




    for(i=start;i<=end;i++)//printing substrings by using start and end
    {
     output[x]=input[i];
     x++;
}
output[x]='\0';
cout<<output<<endl;

  }









}
}
int main() {
    int size = 1e6;
    char str[size];
    cin >> str;
    printSubstrings(str);
}