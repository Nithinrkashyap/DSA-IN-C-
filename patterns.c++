//1    //for number of rows is 3(n)
//1 2
//1 2 3
 #include<iostream>
 using namespace std;
 int main(){
  int n;
     cout<<"Enter the number of rows"<<endl;
     cin>>n;
//   int i=1; 1st row initialisation
//    while(i<=n)//for rows till n
// {
//     j=1;number should star from one in any row 
//     while(j<=i){for columns printing number till i th row
//       cout<<j<<" ";
//       j++;
//     }
//     cout<<"\n";after printing a row for next use \n
//  i++;}}then incriment row number
//pattern
//1
//2 3
//4 5 6
//7 8 9 10
// int i=1;
// while(i<=n){
//     int j=1;
// while(j<=i){
//     cout<<j;
//     j++;
// }
// cout<<endl;
// i++;

// }
//1
//2 3
//3 4 5
//4 5 6 7
//  int n;
//   cin>>n;
//   int i=1;
//   int val;we should take val because to increment the numbers 
//   while(i<=n){
//      int j=1;
//      val=i;
// while(j<=i){
// cout<<val;
// val++;
// j++;
// }
// cout<<endl;
// i++;
//_ _ _ 1
//_ _ 2 3 . n=3
//_ 4 5 6
// int i=1;
// int val=1;
// while(i<=n){
// int k=1;
// while(k<=n-i){
//     cout<<" ";
//     k++;
// }
//     int j=1;
//     while(j<=i){
//         cout<<val;
//         val++;
//         j++;
//     }
//     cout<<endl;
//  i++;
// }








//   }
//_ _ _ 1
//_ _ 2 3
//_ 3 4 5
// int i,j,k;
//   int n;
//   cin>>n;
//   i=1;
  //while(i<=n){inside rows while loop we should give while loop for spaces
//    k=1;
  //  while(k<=n-i){for spaces
//       cout<<" ";
//       k++;

//     }
// j=1;
// int val=i;
// while(j<=i){
//  cout<<val;
//  val++;
//  j++;
// }
// cout<<endl;
// i++;
//   }
//_ _ _ *      1st rows 1 *
//_ _ * * *    2nd      3
//_ * * * * *  3rd      5
//* * * * * *  ith row (2*i-1)*
// int i=1;
// while(i<=n){main loop for rows 
// int space=1;
//   while(space<=n-i){spaces loop
//     cout<<" ";
//     space++;


//   }
// int j=1;loops for stars
// while(j<=2*i-1){loops for stars and spaces should be contained inside main loop 
//   cout<<'*';
//   j++;
// }
// cout<<endl;
// i++;



// }
//square pattern
//4444          55555
//4444 for n=7  55555 for n=5
//4444          55555
//4444          55555
//              55555
// int i=1;
// while(i<=n){number of rows 1 to n
// int j=1;
// while(j<=n){
//   cout<<n;
//   j++;
// }
// cout<<endl;
// i++;
// }
// int i=1;
// while(i<=n){
//   int j=1;
//   while(j<=n){
//     cout<<n-(j-1);
//     j++;
//   }
//   cout<<endl;
//   i++;
// }
//1
//2 1
//3 2 1
//4 3 2 1
// int i=1;

// while(i<=n){
//   int j=1;
// int val=i;
// while(j<=i){
//   cout<<val;
//   j++;
//   val--;
// }
// cout<<endl;
// i++;

// }
//_ _ _ 1
//_ _ 1 2 1
//_ 1 2 3 2 1
//1 2 3 4 3 2 1
// int i=1;
// while(i<=n){
//   int spaces=1;
//   while(spaces<=n-i){
//     cout<<" ";
//     spaces++;
//   }
// int j=1;
// while (j<=i)
// {
//   cout<<j;
//   j++;
// }
// int val=i-1;
// j=1;
// while(j<=i-1){
//   cout<<val;
//   val--;
//   j++;
// }

// cout<<endl;
// i++;



// }

// _ _ _ 1
// _ _ 2 3 2
// _ 3 4 5 4 3
// 4 5 6 7 6 5 4
// int i=1;
// while(i<=n){
//   int spaces=1;
//   while(spaces<=n-i){
//     cout<<" ";
//     spaces++;
//   }
// int j=1;
// int val=i;
// while(j<=i){
//   cout<<val;
//   val++;
//   j++;
// }
// val=val-2;
// j=1;
// while(j<=i-1){
//   cout<<val;
//   val--;
//   j++;
// }
// cout<<endl;
// i++;


// }
//diamond stars
//_ _ _ * 
//_ _ * * *
//_ * * * * *
//* * * * * * *
//- * * * * *
//_ _ * * *
//_ _ _ * 

if(n%2==0){
         cout<<"donot print";
     }
    else{
     int   n1=(n+1)/2;
       int n2=n/2;
       int i=1;
        
while(i<=n1){
 int spaces=1;//for any variable scope is in between 2 curly bracket if we declare the variable after in another curly bracket for same variable we should declare otherwise it will throw error
   while(spaces<=n1-i){
       cout<<" ";
       spaces++;
   }
  int   j=1;
while(j<=2*i-1){
    cout<<"*";
    j++;
}
cout<<endl;
i++;

}


i=n2;
while(i>=1){
  int spaces=1;
  while (spaces <= n2 - i + 1) {
    cout << " ";
    spaces++;
  }
int j=1;
while(j<=2*i-1){
cout<<"*";
j++;
}
cout<<endl;
i--;

  }





}















 }

