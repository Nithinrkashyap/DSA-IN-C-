#include <iostream>
#include <cstring>
#include<string>
using namespace std;
string getCompressedString(string &input)//'input' means it is refering to the same address of str
 {
string output="";//initially give output string with no space
int count;//'count' is used to count how many times the charecter has repeated consecutively   
int i=0,j=0;
int n=input.length();
while(i<n){
   while(j<n && input[i]==input[j]){
    j++;
   }
  count=j-i;
  if(count >1){
    output=input[i]+output;
    output+=(count+'0');
    
  }
else{
    output+=input[i];
}
i=j;
}
return output;
}









int main() {
    int size = 1e6;
    string str;//str is an array 
    //str="aaabccdd"
    cin >> str;
    str = getCompressedString(str);
    cout << str << endl;
}