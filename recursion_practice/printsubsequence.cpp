#include <iostream>
#include <string>
using namespace std;

void print_subs(string input, string output)
{

    if (input.length() == 0)
    {
        cout << output << endl;
        return;
    }

    print_subs(input, output);
    print_subs(input, output + input[0]);
}

int main()
{
    string input;
    cin >> input;
    string output = "";
    print_subs(input, output);
}