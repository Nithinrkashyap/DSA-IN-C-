#include <iostream>
#include <algorithm>
using namespace std;
void sort012(int *arr, int n)
{
    //Write your code here
    // Write your code here
    //  approach 1
    //  int i=0,nt=n-1,temp;
    //  int nz=0;
    //  while(i<=nt){
    //       if(arr[i]==1){
    //     i++;

    //      }
    //   else if(arr[i]==0){
    // temp=arr[i];
    // arr[i]=arr[nz];
    // arr[nz]=temp;
    // nz++;
    // i++;
    //   }
    // else if(arr[i]==2){
    //  temp=arr[i];
    //  arr[i]=arr[nt];
    //  arr[nt]=temp;
    //   nt--;

    // }
    //}
    // approach 2
    int count0 = 0, count1 = 0, count2 = 0;
    for (int i = 0; i < n; i++) {
      if (arr[i] == 0) {
        count0++;

      } else if (arr[i] == 1) {
        count1++;

      } else {
        count2++;
      }
    }
    for (int i = 0; i < count0; i++) {
      arr[i] = 0;
    }
    for (int i = count0; i < count0 + count1; i++) {
      arr[i] = 1;
    }
    for (int i = count0 + count1; i < count0 + count1 + count2; i++) {
      arr[i] = 2;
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
		int *arr = new int[size];

		for (int i = 0; i < size; i++)
		{
			cin >> arr[i];
		}

		sort012(arr, size);

		for (int i = 0; i < size; i++)
		{
			cout << arr[i] << " ";
		}

		delete[] arr;
		cout << endl;
	}

	return 0;
}