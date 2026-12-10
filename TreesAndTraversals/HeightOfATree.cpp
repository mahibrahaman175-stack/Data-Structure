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

int height(Node*root){
    if(root==NULL){
        return 0;
    }

    int leftHtt=height(root->left);
    int rightHtt=height(root->right);

    return  max(leftHtt, rightHtt)+1;
}
 

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

   cout<<"The maximum height of the tree is:"<<height(root);
    cout<<endl;
    


    return 0;

}