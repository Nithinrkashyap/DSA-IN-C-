#include <iostream>

using namespace std;
int subset(int input[], int n, int output[][20]) {
//base case
if(n==0)
//no ele ---null
{
output[0][0]=0;
return 1;//returning size
}
//break [1 2 3] into [2 3]
int smalloutput=subset(input+1,n-1,output);
//[2 3] smallout=4
//   
//     3   
//   2   
//   2 3
for(int i=0;i<smalloutput;i++){
        output[i+smalloutput][0]=output[i][0]+1;
        output[i+smalloutput][1]=input[0];
        int number_of_columns=output[i][0]+1;
    for(int j=2;j<=number_of_columns;j++){
         output[i+smalloutput][j]=output[i][j-1];
    }
}
// output array rows ---8(2*4(smalloutut))
return 2*smalloutput;

}








int main() {
  int input[20],length, output[35000][20];
  cin >> length;
  for(int i=0; i < length; i++)
    cin >> input[i];
  
  int size = subset(input, length, output);

  for( int i = 0; i < size; i++) { 
	for( int j = 1; j <= output[i][0]; j++) { 
		cout << output[i][j] << " ";
    }
    cout << endl;
  }
}
