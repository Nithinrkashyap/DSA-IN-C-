#include <iostream>
using namespace std;

int main()
{
     int input[100];
	int size;
	cin >> size;
	int input[100];

	for(int i = 0; i < size; ++i)
	{
		cin >> input[i];
	}
	
	int t;
	cin >> t;

	while (t--)
	{
		int val;
		cin >> val;
		cout << binarySearch(input, size, val) << endl;
	}
	
	
	return 0;
}


int binarySearch(int *input, int n, int val)
{
   
    
   int start=0,end=n-1;
    int i=0,mid;
    while(i<n){
       mid=(start+end)/2;

    if(input[mid]==val){
        return mid;
    }
 else  if(val>input[mid]){
       start=mid+1;
i++;
   }
 else if (val<input[mid]){
       end=mid-1;
       i++;
   }

    }



    
if(start>end){
    return -1;
}
   if(start<end){
       return -1;
   }




    
}



