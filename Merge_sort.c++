#include <iostream>
using namespace std;
void merge2parts(int input[],int si,int mid,int ei){
//2 6 8 n1=3 si=0 and mid=2  ei=5  2-0+1  n2=5-2=3
int n1=mid-si+1;
int n2=ei-(mid+1)+1;
int a1[n1],a2[n2];//2 parts of input

 for(int i=0; i<n1; i++){    
	a1[i] = input[si+ i];//si varies
}

for (int i = 0; i < n2; i++) {   
  a2[i] = input[mid + i +1];  //si and ei varies means mid also varies 
}
//merging of 2 sorted array concept
int i=0, j=0,k=si;

while(i<n1 && j<n2){  //2 6 8 
	if(a1[i]<a2[j]){            // 3 4 5 
		input[k] = a1[i];
		i++;
		k++;                    // 2 3 
	}
	else{
		input[k] = a2[j];
		j++;
		k++;
	}
}

while(i<n1){
	input[k]= a1[i];
	i++;
	k++;
}

while (j < n2) {
  input[k] = a2[j];
  j++;
  k++;
}








}








void helper(int input[],int si,int ei){
//used to call recursively
//base case
if(si>=ei){
    return;//for no ele and 1 ele sorted 
}
int mid=(si+ei)/2;

//inp-- 2 6 8 5 4 3  mid=2
//part1-- 2 6 8  si=0 till ei=2 (mid)

helper(input,si,mid);// 2 6 8 sorted recursion takes care
helper(input,mid+1,ei);// 3 4 5
merge2parts(input,si,mid,ei);//2 3 4 5 6 8 sorted




}


void mergeSort(int input[], int size){
 helper(input,0,size-1);//used for passing  starting and end index



}
int main() {
  int length;
  cin >> length;
  int* input = new int[length];
  for(int i=0; i < length; i++)
    cin >> input[i];
  mergeSort(input, length);
  for(int i = 0; i < length; i++) {
    cout << input[i] << " ";
  }
}