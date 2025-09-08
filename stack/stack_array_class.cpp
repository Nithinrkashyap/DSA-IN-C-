#include <climits>
#include <iostream>
using namespace std;
class stackusingarray
{

private:
    int *data; // array ele's cannot be randomly accesed--->stack
    int nextindex;
    int capacity;

public:
    stackusingarray(int totalsize)
    {
        data = new int[totalsize]; // data-->1 2 3 4
        nextindex = 0;
        capacity = totalsize; // 4
    }
    int size()
    {
        return nextindex;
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
    void push(int element)
    {
        if (nextindex == capacity)
        {
            cout << "stack full" << endl;
            return;
        }

        // 1 2   insert 99  now 1 2 99 ,nextindex=3
        //  data ---->1 2 99  insert 99 at index 2 data=100--> pointer
        // insert *(data+nextindex)=*(100+2)=ele  data[nextindex]=ele
        //*(data+nextindex)=element;
        // or
        data[nextindex] = element;

        nextindex++;
        // while inserting if stack is exceeded use capacity
    }
    // delete ele
    int pop()
    {
        // check whether it is empty or not
        if (isempty())
        {
            cout << "stack is empty" << endl;
            return INT_MIN;
        }

        nextindex--;
        return data[nextindex]; // but in memory it will not be deleted
        // to percive deletion we can return
    }
    int top()
    {
        // returns topmost element
        if (isempty())
        {
            cout << "stack is empty" << endl;
            return INT_MIN;
        }
        return data[nextindex - 1];
    }
}