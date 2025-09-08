#include <iostream>
using namespace std;
void print_subs(string input,string output){
   //base case len=0 ("")
   if(input.length()==0){
      cout<<output<<endl;
      return;
   }
  //initially "abc"--input,""-->OUTPUT
//decision on a  "bc",""    or  "bc","a"
//recursion call on "bc"
print_subs(input.substr(1),output);//"bc" , ""
print_subs(input.substr(1),output+input[0]);


}





int main(){
 string input;
   cin>>input;
   string output="";
   print_subs(input,output);






}