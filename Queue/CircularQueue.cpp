#include<iostream>
using namespace std;

class CircularQueue{
    int *arr;
    int currentSize, cap;
    int front, rear;

    public:
    CircularQueue(int size){
        currentSize=0;
        cap=size;
        arr= new int [cap];
        front=0;
        rear=-1;

    }


    void push(int data){  //O(1)
        if(currentSize==cap){
            cout<<"circular queue is full"<<endl;
            return; 
        }

        rear=(rear+1)%cap;
        arr[rear]=data;
        currentSize++;
    }


    void pop(){
        if(empty()){
            cout<<"Circular queue is empty"<<endl;
            return ;
        }

        front=(front+1)%cap;
        currentSize--;
    }

    void print(){
        if(empty()){
            cout<<"circular queue is empty"<<endl;
            return; 
        }
        for(int i=0; i<currentSize; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    bool empty(){
        return currentSize==0;
    }
}; 


int main(){
    CircularQueue queue(5);

    queue.push(1);
    queue.push(2);
    queue.push(3);

    queue.print();
    
    queue.pop();

    queue.push(100);

    queue.print();

}