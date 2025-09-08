#include <iostream>
#include<cstring>
using namespace std;
void printallprefixes(char * input){
int i=0;// i means till which last ele
while(input[i] != '\0'){
    int j=0;//j means starts from 0 to i
    while(j<=i){
        cout<<input[j]<<' ';
        j++;
    }
    cout<<endl;
    i++;
}



}










int main(){

char input[100]= "abcd";
printallprefixes(input);









}
