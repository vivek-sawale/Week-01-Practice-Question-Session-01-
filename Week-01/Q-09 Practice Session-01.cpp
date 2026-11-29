#include <iostream> 
using namespace std;

class Queue{
    private:
    int arr[5];
    int front = 0;
    int rear = 0;
    int count = 0;
    
    public:
    
    bool isEmpty(){
        return count == 0;
    }
    
    bool isFull(){
        return count == 5;
    }
    
    void enqueue(int val){
        if(isFull()){
            cout << "Queue Overflow! Cannot insert" << " " << val << "\n";
            return;
        }
        
        arr[rear] = val;
        rear = (rear + 1) % 5;
        count++;
        cout << "Enqueued:" << val << "\n";
    }
    
    void dequeue(){
        if(isEmpty()){
            cout << "Queue Underflow! Queue is Empty\n";
            return;
        }
        
        cout << "Dequeued:" << arr[front] << "\n";
        front = (front + 1) % 5;
        count--;
    }
};

int main(){
    Queue q;
    
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    
    q.enqueue(70);
    
    q.dequeue();
    q.dequeue();
    
    q.enqueue(70);
    
    return 0;
    return 0;
}
