#include <iostream>
using namespace std;
int len(char *input){
int i=0,count=0;
while(input[i] !='\0'){
    count++;
    i++;
}
return count;



}






int main(){
   char input[100];//abc df\0
   char  temp;
   cin.getline(input,100);
int i=0,j=len(input)-1;
while(i<j){
    temp=input[i];
    input[i]=input[j];
    input[j]=temp;
   
    i++;
    j--;
}
cout<<input;






}