#include<iostream>
using namespace std;
int main(){
    //taking input for array elements
    int a[100];
    int n;
    cin>>n;//size
    for(int i=0;i<=n-1;i++){
        cin>>a[i];
        
    }
    for(int i=0;i<=n-1;i++){
        cout<<a[i]<<endl;
        
    }
}