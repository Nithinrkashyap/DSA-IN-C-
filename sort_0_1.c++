#include <iostream>
#include <algorithm>
using namespace std;
void sortZeroesAndOne(int *input, int size)
{
    
    int i,j,temp;
   i=0;
   j=size-1;
   while(i<j)//loop is till j crosses i
   {
       if(input[i] ==0 && input[j]==1){
        i++;
        j--;
       }
 else if(input[i]==1 && input[j]==1){
     j--;
 }
 else if(input[i]==1 && input[j]==0){
  temp=input[i];
  input[i]=input[j];
  input[j]=temp;
  i++;
  j--;
 }
else if(input[i]==0 && input[j]==0){
    i++;
}


   }



}







int main()
{

	int t;
	cin >> t;

	while (t--)
	{
		int size;

		cin >> size;
		int *input = new int[size];

		for (int i = 0; i < size; ++i)
		{
			cin >> input[i];
		}

		sortZeroesAndOne(input, size);

		for (int i = 0; i < size; ++i)
		{
			cout << input[i] << " ";
		}

		cout << endl;
		delete[] input;
	}

	return 0;
}