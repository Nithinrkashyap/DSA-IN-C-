#include <iostream>
#include<cstring>
using namespace std;
bool checkab(char input[], int startIndex){
  //base case
  //startIndex =0 initially
  if(input[startIndex]=='\0')
  {
    return true;//this cases are always valid
  }

  //small calculation
if(input[startIndex]!='a'){//b always false  if inp[0]==a cannot say it can be true or false b cannot start from index 0
    return false;//always valid
}
//after checking index 0
//remaining char can be anything 
//a or b _ _
if(input[startIndex+1]!='\0' && input[startIndex+2]!='\0'){//a b b 
      if(input[startIndex+1]=='b'  && input[startIndex+2]=='b'){
               return checkab(input,startIndex+3);//after b b   a or b or something, it can be anything like true or false recursion takes care and returns the answer
      }

}
//for startindex=0(a) if  remaining ele's are \0...
// after startindex 0  it can be 'b' 'a' recursion takes care   
return checkab(input,startIndex+1);
}

bool checkAB(char input[])
{
    //abb startindex points to a at index 0
//require helper function to locate our startindex
bool ans;
ans=checkab(input,0);
return ans;
}

int main() {
    char input[100];
    bool ans;
    cin >> input;
    ans=checkAB(input);
    if(ans)
        cout<< "true" << endl;
    else
        cout<< "false" << endl;
}