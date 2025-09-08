#include <iostream>
#include <cstring>
using namespace std;
int length(char *str){//to find length of string  
     int i=0,count=0;
     while(str[i]!='\0'){
          count++;
          i++;
     }
return count;
}

bool checkPalindrome(char str[]) {
    // Write your code here

int i,j;
i=0,j=length(str)-1;
while(i<j){
    if(str[i]==str[j]){
        i++;
        j--;
    }
    else{
        return false;
    }
}

return true;
}








int main() {
    int size = 1e6;
    char str[size];
    cin >> str;
    cout << (checkPalindrome(str) ? "true" : "false");
}