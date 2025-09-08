
//using templates
template <typename T>
class queueusingarray{
     private:
  T *data;
  int nextindex;//enqueue
  int firstindex;//dequeue
  int size;//how much ele present in queue
  public:
  //constructor for intially of queue featured
  queueusingarray(int s){
//s is size from user
data=T[s];
//initial queue is empty
nextindex=0;
firstindex=-1;
size=0;

  }

int getsize(){
    return size;
}
bool isempty(){
    return size==0;

}

//insert ele
void enqueue(T element){







    
}






};