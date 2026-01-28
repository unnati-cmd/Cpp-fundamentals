#include<iostream>
#include<vector>
using namespace std;
// Circular Queue implementation using an array
class MyCircularQueue {
public:
    int front;
    int rear;
    int size;
    int capacity;
    vector<int> arr;
    MyCircularQueue(int k) {
        front=0;
        rear=0;
        capacity=k;
        size=0;
        vector<int> a(k);
        arr=a;
    }
    
    bool enQueue(int value) {
        if(size==capacity) return false;
        arr[(rear+1)%capacity]=value;
        rear=(rear+1)%capacity;
        if(size==0) front=rear;
        size++;
        return true;
    }
    
    bool deQueue() {
        if(size==0) return false;
        front=(front+1)%capacity;
        size--;
        return true;
    }
    
    int Front() {
        if(size==0) return -1;
        return arr[front];
    }
    
    int Rear() {
        if(size==0) return -1;
        return arr.at(rear);
    }
    
    bool isEmpty() {
        if(size==0) return true;
        return false;
    }
    
    bool isFull() {
        if(size==capacity) return true;
        return false;
    }
};

int main(){
    // Example usage of MyCircularQueue
    MyCircularQueue circularQueue(3); // Create a circular queue of capacity 3
    cout << circularQueue.enQueue(1) << endl; // returns true
    cout << circularQueue.enQueue(2) << endl; // returns true
    cout << circularQueue.enQueue(3) << endl; // returns true
    cout << circularQueue.enQueue(4) << endl; // returns false, queue is full
    cout << circularQueue.Rear() << endl; // returns 3
    cout << circularQueue.isFull() << endl; // returns true
    cout << circularQueue.deQueue() << endl; // returns true
    cout << circularQueue.enQueue(4) << endl; // returns true
    cout << circularQueue.Rear() << endl; // returns 4
    return 0;
}