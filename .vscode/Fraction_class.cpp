#include<iostream>
using namespace std;

//10/2
class fraction{
     private:
     int numerator;
     int denominator;
public:
     fraction(int numerator,int denominator){
        this-> numerator=numerator;
         this-> denominator=denominator;
    }
void print(){
     cout<<numerator<<"/"<<denominator<<endl;
}
void simplify(){
     //gcd(70,8)=2

int gcd=1;
int j=min(this->numerator,this->denominator);
for(int i=1;i<=j;i++)//divesers
{
     if(this->numerator%i==0 &&this->denominator%i==0){
        gcd=i;//2
     }}
   numerator=numerator/gcd;//numeratir means this->numerator points to f1 object
   denominator=denominator/gcd;









}
void add(fraction const &f2)
//when we are using reference(&) we can change the values of the object so use const

{
      int lcm=denominator*f2.denominator;  //denominator means 'this' points to current object's members f1
      int x=lcm/this->denominator;
      int y=lcm/f2.denominator;
      int num=x*numerator+y*f2.numerator;
      numerator=num;
      denominator=lcm;//70/8
      //simplify 35/4
      simplify();//means this->simplify() points to f1
      



}
void multiply(fraction f2){//10/2*15/4=150/8
numerator=this->numerator*f2.numerator;
denominator=this->denominator*f2.denominator;
//150/8 SIMPLIFY 75/4
//call simplify()
this->simplify();


}
void divide(fraction f2){
numerator=this->numerator*f2.denominator;
denominator=this->denominator*f2.numerator;
simplify();




}



// void add(fraction f2){
//       int lcm=denominator*f2.denominator;  //denominator means 'this' points to current object's members f1
//       int x=lcm/this->denominator;
//       int y=lcm/f2.denominator;
//       int num=x*numerator+y*f2.numerator;
//       numerator=num;
//       denominator=lcm;//70/8
//       //simplify 35/4
//       simplify();//means this->simplify() points to f1
      



// }


};

int main(){

fraction f1(10,2);//10/2
fraction f2(15,4);//15/4

int choice;
cin>>choice;




//we have to add
if(choice==1){
f1.add(f2);//70/8
f1.print();
f2.print();
}
else if(choice==2){
f1.multiply(f2);
f1.print();
f2.print();
}
else{
   f1.divide(f2);
f1.print();
f2.print();  
}}