#include <iostream>
#include<cstring>
using namespace std;
bool helper(char input[],int start,int end){
    //base case
if(start>=end){
   return true;
}

//starting only check if 1st ele is = or != to last ele
if(input[start]!= input[end]){
    return false;//a b b d-->directly return false
}
return helper(input,start+1,end-1);







}





bool checkPalindrome(char input[]) {
 helper(input,0,strlen(input)-1);



}

int main() {
    char input[50];
    cin >> input;
    
    if(checkPalindrome(input)) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }
}
