 #include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
    public:
    int data;
    Node*left;
    Node*right;

    Node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};


static int index=-1;
Node* buildTree(vector<int> preorder){
    index++;

    if(preorder[index]==-1){
        return NULL;
    }

    Node* root= new Node(preorder[index]);
    root->left=buildTree(preorder);
    root->right=buildTree(preorder);
     
    return root;
}


void levelOrder(Node*root){
    queue<Node*>q;

    q.push(root);
    while(q.size()>0){
        Node* current=q.front();
        q.pop();

        cout<<current->data<<" ";

        if(current->left!=NULL){
            q.push(current->left);
        }
        if(current->right!=NULL){
            q.push(current->right);
        }
    }

    cout<<endl;


} 


int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    levelOrder(root);
    cout<<endl;
    


    return 0;

}