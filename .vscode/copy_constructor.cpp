#include <iostream>
#include<cstring>
using namespace std;



class student{





 int age;
   char *name;
   public:
 student(int age,char *name){
           this->age=age;
           //shallow copy
           //this->name=name;
// Deep copy
this -> name = new char[strlen(name) + 1]; // Created a new memory
strcpy(this->name, name);


     }
     //copy constructor

student (student const &s)//student (student s) means it is infinite loop
{




}






void display(){
    cout<<age<<" "<<name;
}
};


int main(){
 char name[]="abcd";
   student s1(20,name);
   s1.display();
student s1(s2);//copy constructor
s2.name[0]='x';







}