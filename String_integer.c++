#include <iostream>
#include<cstring>
#include<cmath>

using namespace std;
int stringToNumber(char input[]) {
//base case
 if(strlen(input)==1){
       int b=input[0];
       b=input[0]-'0';
       return b;
   }

int a=stringToNumber(input+1);
int b=input[0];
b=b-'0';

return b*pow(10, strlen(input)-1)+a;










}



int main() {
    char input[50];
    cin >> input;
    cout << stringToNumber(input) << endl;
}
