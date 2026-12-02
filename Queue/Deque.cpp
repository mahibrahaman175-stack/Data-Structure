#include<iostream>
#include<deque>

using namespace std;

int main(){
    deque<int> dq;

    dq.push_back(2);
    dq.push_back(4);
    dq.push_back(8);

    dq.push_front(3);
      dq.push_front(5);
        dq.push_front(89);

        for(int i=0; i<dq.size(); i++){
            cout<<dq[i]<<" ";
        }

        cout<<endl;

        dq.pop_back();
         dq.pop_back();

          dq.pop_front();
           dq.pop_front();
   
          for(int i=0; i<dq.size(); i++){
            cout<<dq[i]<<" ";
        }

    


        return 0;
}