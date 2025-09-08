#include <iostream>
using namespace std;
void bubbleSort(int *input, int size)
{
    int i,j,temp;
    //Write your code here
for(j=1;j< size;j++){ // no rounds  

    for(i=1;i<size+1-j;i++){//for number of comparisions  eg :size=7 compare=6 for 1st round 
//i :1 till size+1-j    
//for every rounds size of array is decreaing like:7,6,5.......
        if (input[i - 1] > input[i]) {
// swaping alternative numbers 
            temp = input[i - 1];
            input[i - 1] = input[i];
            input[i] = temp;

      }
    }
}
}
int main()
{
  int input[100];
	int t;
	cin >> t;

	while (t--)
	{
		int size;
		cin >> size;
		for (int i = 0; i < size; ++i)
		{
			cin >> input[i];
		}

		bubbleSort(input, size);

		for (int i = 0; i < size; ++i)
		{
			cout << input[i] << " ";
		}

		
	}
}
