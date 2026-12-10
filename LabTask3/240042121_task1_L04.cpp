
#include<iostream>
using namespace std;

int main(){
    int m, q;
    cin >> m >> q;

    long long arr[1000];

    int front = 0;
    int rear = 0;
    int currentSize = 0;

    int left = 0;

    while(q--){
        int type;
        cin >> type;

        
        if(type == 1){
            long long x;
            cin >> x;

            if(currentSize == m){
                left++;
            }
            else{
                arr[rear] = x;

                rear = (rear + 1) % m;
                currentSize++;
            }
        }

        
        else if(type == 2){
            if(currentSize == 0){
                cout << 0 << endl;
            }
            else{
                cout << arr[front] << endl;

                front = (front + 1) % m;
                currentSize--;
            }
        }

     
        else if(type == 3){
            long long x;
            cin >> x;

            int ahead = -1;

            for(int i = 0; i < currentSize; i++){
                int index = (front + i) % m;

                if(arr[index] == x){
                    ahead = i;
                    break;
                }
            }

            cout << ahead << endl;
        }
    }

    cout << left << endl;

    return 0;
}
