#include<iostream>
#include<stack>

using namespace std;

class MyQueue{

    stack<int> s1;
    stack<int> s2;

    public:
    MyQueue(){

    }

    void push(int data){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(data);
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }


    int pop(){
        int ans=s1.top();
        s1.pop();
        return ans;

    }


    int peek(){
        return s1.top();
    }
};