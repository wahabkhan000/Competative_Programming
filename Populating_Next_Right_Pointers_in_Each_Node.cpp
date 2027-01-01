/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(!root) return root;
        queue<Node*>Queue;
        Queue.push(root);

        while(!Queue.empty()){
            int size = Queue.size();
            vector<Node*>store;
            for(int i{}; i<size; ++i){
                Node* temp = Queue.front();
                Queue.pop();
                store.push_back(temp);
                if(temp->left) Queue.push(temp->left);
                if(temp->right) Queue.push(temp->right);
            }

            for(int i{}; i<store.size()-1; ++i){
                Node*temp = store[i];
                temp->next = store[i+1];
            }
        }
        return root;
    }
};
