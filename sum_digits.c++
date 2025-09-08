#include <iostream>
using namespace std;
int sumOfDigits(int n){
//base case number in(0-9) directly return n
//eg-->9  sum=9
if(n<=9){
    return n;
}


//eg-->10 or 11  or 10000.......
//in this case break number
//last digit 0   1     0
else{
    sumOfDigits(n/10);
}



return n%10+sumOfDigits(n/10);


}






int main() {
   int n;
   cin >> n;
   cout << sumOfDigits(n) << endl;
}