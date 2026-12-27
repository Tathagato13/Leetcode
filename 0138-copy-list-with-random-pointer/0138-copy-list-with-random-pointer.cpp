/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {

        if(head == NULL){
            return NULL;
        }
        unordered_map<Node*, Node*> m;

        Node* newHead = new Node(head->val);\
        Node* oldNode = head->next;
        Node* newNode = newHead;
        m[head] = newHead;

        

        while(oldNode != NULL){
            Node* copyNode = new Node(oldNode->val);
            m[oldNode] = copyNode;
            newNode->next = copyNode;
            oldNode = oldNode->next;
            newNode = newNode->next;
        }

        oldNode = head;
        newNode = newHead;

        while(oldNode != NULL){
            newNode->random = m[oldNode->random];
            oldNode = oldNode->next;
            newNode = newNode->next;
        }
        return newHead;
    }
};