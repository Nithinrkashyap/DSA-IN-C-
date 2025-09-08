#include<iostream>
using namespace std;
void select_sort(int input[],int n){
    int i,j,min,minindex;
//for rounds loop
for(i=0;i<n-1;i++){
//min of array
 min=input[i],minindex=i;//initially ith ele is min,   minindex at which index ele is min=i
for(j=i+1;j<n;j++){
    if(input[j]<min){
        min=input[j];//for min ele
        minindex=j;
    }
}


//swap
int temp=input[minindex];
input[minindex]=input[i];
input[i]=temp;
//we cannot use min because our aim is to swap ele into array index
}


}






int main(){
//min of array
int input[]={1,3,2,4,5,6};
select_sort(input,6);
for(int i=0;i<6;i++){
cout<<input[i]<<" ";
}







}