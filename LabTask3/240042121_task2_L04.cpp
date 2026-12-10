
#include<iostream>
using namespace std;

int main(){
    int m, q;
    cin >> m >> q;

    long long arr[100000];

    int front = 0;
    int currentSize = 0;

    while(q--){
        char type;
        cin >> type;

         
        if(type == 'O'){
            long long x;
            cin >> x;

             
            if(currentSize == m){
                front = (front + 1) % m;
                currentSize--;
            }

            
            int rear = (front + currentSize) % m;

            arr[rear] = x;
            currentSize++;
        }

         
        else if(type == 'U'){
            if(currentSize > 0){
                currentSize--;
            }
        }

          
        else if(type == '?'){
            int i;
            cin >> i;

            int index = (front + currentSize - 1 - i + m) % m;

            cout << arr[index] << endl;
        }
    }

    
    cout << currentSize << endl;

    
    if(currentSize > 0){
        for(int i = 0; i < currentSize; i++){
            int index = (front + i) % m;

            cout << arr[index] << " ";
        }

        cout << endl;
    }

    return 0;
}
