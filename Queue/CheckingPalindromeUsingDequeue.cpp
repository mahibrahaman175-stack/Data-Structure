#include<iostream>
#include<deque>
using namespace std;

int main(){
    string s; cin>>s;
    
    deque<char> dq(s.begin(), s.end());
    bool isPalindrome=true;

    while(dq.size()>1){
        if(dq.front()!=dq.back()){
            isPalindrome=false;
            break;
        }

       dq.pop_back();
       dq.pop_front();
    }

    if(isPalindrome){
        cout<<"The string is a palindrome."<<endl;
    }
    else{
        cout<<"The string is not a palindrome."<<endl;
    }

    return 0;
}