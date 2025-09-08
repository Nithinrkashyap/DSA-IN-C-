#include <iostream>
#include <string>
using namespace std;
    int keypad(int num, string output[]){
//base case 0-->"" int is there to  return size of output[]
if(num== 0){
    output[0]="";
    return 1;
}
//2--"abc" 3--"def".....
string  mapping[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};//stored according to indexes
int smalleroutputsize=keypad(num/10,output);//store size of output array
string str=mapping[num%10];//234 %10  --- 4  4---"ghi"
//temp-->store  abg,abf......
string temp[100000];
int k=0;
//i -->out[]   j--->str array
//abc           ghi
//ag ah ai....
for(int i=0;i<smalleroutputsize;i++){
  for (int j = 0; j < str.length(); j++) {
   temp[k]=output[i]+str[j];
   k++;
  }
}
for(int i=0;i<k;i++){
    output[i]=temp[i];
}
return (str.length())*smalleroutputsize;
//2    3   4    ---->combinations
//abc def ghi    3*3*3 combinations
//or 9*3=27  smallout(9)*strlen(str)(ghi)
    }        //output array



int main(){
    int num;
    cin >> num;

    string output[10000];
    int count = keypad(num, output);
    for(int i = 0; i < count && i < 10000; i++){
        cout << output[i] << endl;
    }
    return 0;
}
