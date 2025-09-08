#include <iostream>
#include <cstring>
using namespace std;
int length(char *input){
     int i=0,count=0;
     while(input[i]!='\0'){
          count++;
          i++;
     }
return count;
}
void replaceCharacter(char input[], char c1, char c2) {
    // Write your code here
int i=0;
while(i<length(input)){
    if(input[i]==c1){
        input[i]=c2;
    }
    i++;
}
}
int main() {
    char input[1000000];
    char c1, c2;
    cin >> input;
    cin >> c1 >> c2;
    replaceCharacter(input, c1, c2);
    cout << input << endl;
}