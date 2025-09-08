#include <iostream>
using namespace std;
int main()
{
    // we are going to take input till $ char
    char c;
    int count = 0;
    //cin>>c; c is a cin used to count only characters but not spaces ,\n,enter etc
    c=cin.get(); //cin.get() counts all charecters and spaces and \n and enter
    while (c != '$')
    {
        count++;
       // cin >> c;
       c=cin.get();
    }
    cout<<count<<endl;
}


