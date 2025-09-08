//checking whether  array in sorted in increasing way
//not sorted--false,otherwise true
#include<iostream>
using namespace std;
//method2
bool is_sorted2(int a[],int size){
       if(size==0 ||size==1){
        return true;
       }
     //now break array into size-1
     bool smallout=is_sorted2(a+1,size-1);//this is for whole array sorted 
      if(!smallout){//for not sorted array 
         return false;
      }
    //we cannot tell that if starting 2 ele's are sorted we can't tell whole array is sorted
    if(a[0]>a[1]){
        return false;
    }
   else{
    return true;
   }



}







//method1
bool is_sorted(int a[],int size)//want to check whether whole array is sorted or not a means 100 address



{
    //base case
    if(size==0 ||size==1){
        return true;
    }
   if(a[0]>a[1]){
    return false;
   }
bool smallarraysorted= is_sorted(a+1,size-1);
return smallarraysorted;

}

int main(){









    
}