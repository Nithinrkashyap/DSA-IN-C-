#include <climits>
#include <iostream>
using namespace std;
// class Dynamicstackarray{
//     //for dynamic stack every thing is similar to stack but when size excedes size will increase
// private:
//     int *data; // array ele's cannot be randomly accesed--->stack
//     int nextindex;
//     int capacity;

// public:
//     Dynamicstackarray()
//      { //inside the constructor we should'nt pass totalsize because in dynamic array size is not fixed
//         data = new int[4]; // data-->1 2 3 4
//         nextindex = 0;
//         capacity = 4; // 4
//     }
//     int size()
//     {
//         return nextindex;
//     }
//     bool isempty()
//     {
//         //     if(nextindex==0){
//         //         return true;
//         //     }
//         // else{
//         //     return false;
//         // }
//         // or
//         return nextindex == 0;
//         // nextindex==0 -->true return true   ,nextindex==0 -->false return false
//     }
//     // to insert ele in stack
//     void push(int element)
//     {
//         //we have to increase size of array for insertion
//         if(nextindex==capacity){
//     int *newdata=new int[2*capacity];
// for(int i=0;i<capacity;i++){
//     newdata[i]=data[i];
// }
// capacity*=2;//8
// //we donot want the initial array of fixed array pointed by data
// delete [] data;
// data=newdata;//we should'nt return because for insertion purpose when the stack exceded

//         }

//         data[nextindex] = element;

//         nextindex++;
//         // while inserting if stack is exceeded use capacity
//     }
//     // delete ele
//     int pop()
//     {
//         // check whether it is empty or not
//         if (isempty())
//         {
//             cout << "stack is empty" << endl;
//             return INT_MIN;
//         }

//         nextindex--;
//         return data[nextindex]; // but in memory it will not be deleted
//         // to percive deletion we can return
//     }
//     int top()
//     {
//         // returns topmost element
//         if (isempty())
//         {
//             cout << "stack is empty" << endl;
//             return INT_MIN;
//         }
//         return data[nextindex - 1];
//     }

// };

//using templates we are creating a class in dynamic stack
template <typename T>
class Dynamicstackarray{
    //for dynamic stack every thing is similar to stack but when size excedes size will increase
private: 
    T *data; // array ele's cannot be randomly accesed--->stack
    int nextindex;//this cannot be anyother datatype
    int capacity;//capacity is also int it can't be any ther datatype(float)

public:
    Dynamicstackarray()
     { //inside the constructor we should'nt pass totalsize because in dynamic array size is not fixed
        data = new T[4]; // data-->1 2 3 4
        nextindex = 0;
        capacity = 4; // 4
    }
    int size()
    {
        return nextindex;//We are returning size of stack it canot be anyother datatype
    }
    bool isempty()
    {
        //     if(nextindex==0){
        //         return true;
        //     }
        // else{
        //     return false;
        // }
        // or
        return nextindex == 0;
        // nextindex==0 -->true return true   ,nextindex==0 -->false return false
    }
    // to insert ele in stack
    void push(T element)
    {
        //we have to increase size of array for insertion
        if(nextindex==capacity){
    T *newdata=new T[2*capacity];
for(int i=0;i<capacity;i++){
    newdata[i]=data[i];
}
capacity*=2;//8
//we donot want the initial array of fixed array pointed by data
delete [] data;
data=newdata;//we should'nt return because for insertion purpose when the stack exceded

        }

        data[nextindex] = element;

        nextindex++;
        // while inserting if stack is exceeded use capacity
    }
    // delete ele
    T pop()
    {
        // check whether it is empty or not
        if (isempty())
        {
            cout << "stack is empty" << endl;
            return 0;//if the return type is integer we can return INT_MIN But when it is other datatype we can't return INT_MIN
        }

        nextindex--;
        return data[nextindex]; // but in memory it will not be deleted
        // to percive deletion we can return
    }
   T top()
    {
        // returns topmost element
        if (isempty())
        {
            cout << "stack is empty" << endl;
            return INT_MIN;
        }
        return data[nextindex - 1];
    }

};















