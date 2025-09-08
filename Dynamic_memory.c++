#include<iostream>
#include<climits>
using namespace std;
int main(){
    int *p=new int ;//new int means memory is allocated in heap 
    *p=4;//4 is stored in allocated memory in heap
    cout<<*p;
    int *p1=new int [59];


    int n;
    cin>>n;
    int *pa=new int[n];
    for(int i=0;i<n;i++){
        cin>>pa[i];

    }
    int max=INT_MIN;
    for(int i=0;i<n;i++){
        if(pa[i]>max){
            max=pa[i];
        }
    }
cout<<max;
int *p2 =new int ;
delete p2;
p2=new int ;
delete p2;
//dynamic allocation for  2D Array
//rect or square 2d array
int m2,n2;
cin>>m2>>n2;//m is rows and n is columns
int* *p3=new int *[m2];
for(int i=0;i<m2;i++){
    p3[i]=new int[n2];
    for(int j=0;j<n2;j++){
        cin>>p3[i][j];
    }
}
//deleting allocated memory for 2D array
for(int i=0;i<m2;i++){
 delete [] p3[i];
}
delete [] p3;






//step kind of 2d array
int m1,n1;
cin>>m1>>n1;//rows and columns
int **p4=new int*[m1];
for(int i=0;i<m1;i++){
    p4[i]=new int[i+1];
    for(int j=0;j<n1;j++){
        cin>>p4[i][j];
    }
}



for(int i=0;i<m1;i++){
   delete []  p4[i];

}
delete  [] p4;

}