#include <iostream>
using namespace std;
#include<climits>
int findSecondLargest(int *input, int n)
{

    int L=INT_MIN;
    int S=INT_MIN;
    int i=0;
    while(i<n){


        if(input[i]>L)
        S=L;
       L=input[i];
        i++;
    }
 else if(input[i]<L){
           if(input[i]>S){
               S=input[i];
           }
           i++;
       }
       else if(input[i]==L){
           
           L=input[i];
           i++;
    }
if(i==n)//after comparision
{
    
    if(input[i]==L){
        S=INT_MIN;
        return S;
    }
    return S;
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

		for (int i = 0; i < size; i++)
		{
			cin >> input[i];
		}

		cout << findSecondLargest(input, size) << endl;

		delete[] input;
	}

	return 0;
}