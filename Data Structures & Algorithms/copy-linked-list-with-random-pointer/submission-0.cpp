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

        std::unordered_map<Node*, Node*> copyMap;

        Node* curr = head;
        while(curr != nullptr){
            copyMap[curr] = new Node(curr->val);
            curr=curr->next;
        }
        Node* current  = head;

        while(current!=nullptr){

            if (current->next !=nullptr){
            copyMap[current]->next = copyMap[current->next];
            }else{
                copyMap[current]->next = nullptr;
            }
            if (current->random !=nullptr){
            copyMap[current]->random =  copyMap[current->random];
            }else{
                copyMap[current]->random = nullptr;
            }
            current= current->next;

        }
        return copyMap[head];
    }
};
