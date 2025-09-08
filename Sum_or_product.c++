//if choice is 1 then print sum from 1 to n
//choice is 2 then print product from 1to n
#include <iostream>
using namespace std;

int main()
{
    // Write your code here
    int n, i = 1, sum = 0;
    int prod = 1;
    int c;
    cin >> n;
    cin >> c;
    //1st approach
    // if (c == 1 || c == 2)
    // {
    //     while (i <= n)
    //     {
    //         if (c == 1)
    //         {  if statement is true it does not execute else if and else
    //             sum = sum + i;
    //             i++;
    //         }

    //         if (c == 2)
    //         {
    //             prod = prod * i;
    //             i++;
    //         }
    //     }
    // }

    // if (c == 1)
    // {
    //     cout << sum;  if executes else if and else does not execute and viceversa
    // }
    // else if (c == 2)
    // {
    //     cout << prod;
    // }

    // else
    // {
    //     cout << -1;
    // }
    //2nd approach
if(c==1){
    while(i<=n){
        sum=sum+i;
        i++;
    }
    cout<<sum;
}
else if(c==2){
    while(i<=n){
        prod=prod*i;
        i++;
    }
    cout<<prod;
}
else{
    cout<<-1;
}



}
