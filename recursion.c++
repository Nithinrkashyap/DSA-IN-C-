#include<iostream>
using namespace std;
// int fact(int n){
//     cout<<n<<endl;
//    if(n==0){
//     return 1;
//    }


//     int smalleroutput=fact(n-1);
   
//     return n*smalleroutput;

// }




//     int main(){
//     int n;
//     cin>>n;
//     //we want to find the answer for fact(n)
//     int output=fact(n);
//     cout<<output;







//     }
//using pmi
int fact(int n){
//base case should be proved
if(n==0){
    return 1;
}
//induction assumption
int smalloutput=fact(n-1);//fact(n-1) is true assumption
//fact(n) is true should be proved if fact(n-1) works means fact(n) works
int output=n*fact(n-1);
return output;




}






int main(){
    int n;
    cin>>n;
    
    cout<<fact(n);
}
























