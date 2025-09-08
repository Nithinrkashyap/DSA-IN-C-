//till $ we can take input an count how many charecters digits and spaces
//abz 34  $

#include<iostream>
using namespace std;
int main(){
    
    char c=cin.get();
    int count_char=0,count_dig=0,count_spaces=0;
   while(c !='$'){
      if(c>=97 && c<=122){
        count_char++;

      }
      else if(c>='0' && c<='9'){
        count_dig++;
      }
     else if(c=='\n' || c=='\t' ||c== ' '){
        count_spaces++;
     }
c=cin.get();
   }
cout<<count_char<<" "<<count_dig<<" "<<count_spaces<<endl;


}