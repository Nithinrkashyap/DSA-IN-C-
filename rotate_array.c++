#include <iostream>
using namespace std;
void reverse_array(int *input, int start, int end){
           int temp;
           while(start<=end){
            temp=input[start];
            input[start]=input[end];
            input[end]=temp;
            start++;
            end--;
           }



}




void rotate(int * input,int d,int n ){
    reverse_array(input,0,n-1);
    reverse_array(input,0,n-d-1);
   reverse_array(input,n-d,n-1);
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

		int d;
		cin >> d;

		rotate(input, d, size);

		for (int i = 0; i < size; ++i)
		{
			cout << input[i] << " ";
		}
		
		
	}

	return 0;
}