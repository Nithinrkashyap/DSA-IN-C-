#include<iostream>
using namespace std;
int allIndexes(int input[], int size, int x, int output[]) {
static int i=0,j=0;
//base case initially j=0
//eg input--->9 8 10 8 8--->j=0    output-->1 3 4,size=3(j)
if(size==0){
    return j;//using j to return size of output
}
//next small calculation
if(input[0]==x){
  output[j]=i;
  i++;
  j++;
}
//inp[0]!=x move i 
else{
    i++;
}
//break into size-1 recursive call
//j=2 and it increases j=3 stop returns 3 to every called functions
allIndexes(input+1,size-1,x,output);





}

int main(){
    int n;
    cin >> n;
  
    int *input = new int[n];
    
    for(int i = 0; i < n; i++) {
        cin >> input[i];
    }
    
    int x;
    
    cin >> x;
    
    int *output = new int[n];
    
    int size = allIndexes(input, n, x, output);
    for(int i = 0; i < size; i++) {
        cout << output[i] << " ";
    }
    
    delete [] input;
    
    delete [] output;
    

}


