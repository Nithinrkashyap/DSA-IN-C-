#include<iostream>
using namespace std;
int len(char *str){
     //base case
     if(str[0]=='\0'){
        return 0;

     }
 int  smalloutput= len(str+1);
  return 1+smalloutput;




}
int main(){
    char str[1000];
    cin>>str;
   cout<<len(str);


}















