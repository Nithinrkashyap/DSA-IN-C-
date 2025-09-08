#include <iostream>
#include<cstring>
using namespace std;
void replacePi(char input[]) {
//base case 
//eg p or i, x
if(strlen(input)==1){
    return;
}

replacePi(input+1);
if(input[0]=='p' && input[1]=='i'){
    input[0]='3';
    input[1]='.';
    //shift by 2 position
    for(int i=strlen(input);i>=2;i--){
        input[i+2]=input[i];

    } 
    input[2]='1';
    input[3]='4';
}
else{
    return;
}







}
int main() {
    char input[10000];
    cin.getline(input, 10000);
    replacePi(input);
    cout << input << endl;
}