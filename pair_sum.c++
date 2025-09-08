#include <iostream>
using namespace std;
int pairSum(int *input, int size, int x){
int i,j,count=0;
for(i=0;i<size-1;i++)//loop is used for selecting each ele ,size=8  i=0,1,2....,6  i<size-1
{
    for(j=0;j<size;j++)//loop for comparing each ele with selected ele 
    {//sum=4  (1,3)=(3,1)
        if(input[i]+input[j]==x){
             count++;
        }
    }
}
return count;




}








int main()
{
	int t;
	cin >> t;

	while (t--)
	{
		int size;
		int x;

		cin >> size;
		int *input = new int[size];

		for (int i = 0; i < size; i++)
		{
			cin >> input[i];
		}

		cin >> x;

		cout << pairSum(input, size, x) << endl;

		delete[] input;
	}
	
	return 0;
}