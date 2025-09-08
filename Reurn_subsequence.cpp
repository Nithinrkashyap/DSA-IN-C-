#include <iostream>
using namespace std;
int subs(string input,string output[]){//this function returns size of subsequences
//base case 
if(input.empty()){//input.empty() checks it is empty or not  ' '
   output[0]="";
    return 1;//'' --->subsequence ''
}
//"abc"--input    "bc"-->recursion 
string smallstring=input.substr(1);//bc
//recursion work is to find the size of smaller subsequence
int smalleroutputsize=subs(input,output);//"bc"   [" "  "b" "c" "bc"]--->4
//append a to "bc" subsequences [" "  "b" "c" "bc"]---> [" a"  "ab" "ac" "abc"]
for(int i=0;i<smalleroutputsize;i++){
    output[i+smalleroutputsize]=input[0]+input[i];
}//now  [" "  "b" "c" "bc"]+[" a"  "ab" "ac" "abc"]---2*4 required array
return 2*smalleroutputsize;

}




int main(){
   string input;
   cin>>input;
   string *output=new string [1000];//dynamically allocated output array stores subsequences
int count=subs(input,output);//size of subsequences
   for( int i=0;i<count;i++){
    cout<<output[i]<<endl;
    
   } 
   

}