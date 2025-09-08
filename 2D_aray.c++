#include<iostream>
using namespace std;
int main(){
int b[100][100];
int m,n;
cin>>m>>n;//m=3,n=2
//read
for(int i=0;i<=m-1;i++){
for(int j=0;j<=n-1;j++){
    cin>>b[i][j];
    cout<<" ";
   //1 2 3 4 5 6
   



}
}
//print array row wise
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
    cout<<b[i][j]<<" ";
//1 2
//3 4
//5 6




}
cout<<endl;
}

cout<<endl;
//print array column wise
for(int j=0;j<n;j++){
    for(int i=0;i<m;i++){
        cout<<b[i][j]<<" ";
        //1 3 5
        //2 4 6
    }
    cout<<endl;
}




}