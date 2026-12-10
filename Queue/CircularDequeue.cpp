#include<iostream>
using namespace std;

class CircularDequeue{
    
    int *arr;
    int front, rear, currentSize, cap;
    public:
    CircularDequeue(int size){
        size=cap;
        arr= new int [cap];
        front=0;
        rear=-1;
        currentSize=0; 
    }


    void push_front(int data){
        if(currentSize==cap){
            cout<<"Circular Dequeue is full"<<endl;
            return; 
        } 

        front=(front-1+cap)%cap;
        arr[front]=data;
        currentSize++;
    }

    void push_back(int data){
           if(currentSize==cap){
            cout<<"Circular Dequeue is full"<<endl;
            return; 
        } 

        arr[rear]=data;
        rear=(rear+1)%cap;
        currentSize++;

    }


    int pop_front(){
        if(empty()){
            cout<<"Circular Dequeue is empty"<<endl;
            return -1;
        }

        int data=arr[front];
        front=(front+1)%cap;
        currentSize--;

        return data;
    }

    int pop_back(){
           if(empty()){
            cout<<"Circular Dequeue is empty"<<endl;
            return -1;
        }

        rear=(rear-1+cap)%cap;
        currentSize--;
        return arr[rear];
    }

    bool empty(){
        return currentSize==0;
    }


};