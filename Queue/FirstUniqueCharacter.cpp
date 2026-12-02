#include<iostream>
#include<unordered_map>
#include<queue>

using namespace std;

int main(){
    string s; cin>>s;
    unordered_map<char, int> m;
    queue<int> q;
    
    for(int i=0; i<s.size(); i++){
        if(m.find(s[i])==m.end()){
            q.push(i);  // storing the index value in the queue, cuz that has been asked
             

          
    }
    m[s[i]]++; // index is getting increamented
}

    while(q.size()>0 && m[s[q.front()]]>1){
        q.pop();
    }

    if(q.empty()){
        cout<<-1<<endl;
         
    }else{
        cout<<q.front()<<endl;
    }

    return 0;
}