#include <iostream>
using namespace std;
int arrayRotateCheck(int *input, int size){
    int i;
    if(size>0){
    for(i=0;i<size-1;i++)//for travering whole array 
    {
        if(input[i]>input[i+1])//break point occurs preceding ele> prev ele
        {
            return (i+1);
        }



    }
}
else{
    return 0;

}
if(i==size-1){
    return 0;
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

		cout << arrayRotateCheck(input, size) << endl;
		delete[] input;
	}
	
	return 0;
}