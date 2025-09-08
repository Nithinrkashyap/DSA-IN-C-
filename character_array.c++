#include <iostream>
using namespace std;
// int length(char *name){
//     int count=0;
//     int i=0;
//     while(name[i] !='\0'){
//      count++;  


     
//     i++;
//     }
// return count;


// }




int main(){
    // char b[10];
    // cin>>b;
    // cout<<b;
// char name[100];
// cin>>name;//abc is name \0 char is at index 3
// name[4]='a';//abc\0a   \0 --> terminates
// cout<<name<<endl;//abc
// name[3]='5';//abc5a
// cout<<name;
// cin>>name;
// cout<<length(name)<<endl;
// char a[4];
//cin>>a;abc\0    abcd
//cout<<a;abc     program will  crash 
char b[100];
//cin.getline(b,100);
//cout<<b<<endl;
cin.getline(b,4);
cout<<b<<endl;
cin.getline(b,10,'l');
cout<<b;
}