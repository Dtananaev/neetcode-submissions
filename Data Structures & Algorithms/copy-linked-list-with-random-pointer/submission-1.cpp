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
        if (!head) return nullptr;

        std::unordered_map<Node*, Node*> copyMap;
        copyMap[nullptr] = nullptr;

        for (Node* curr = head; curr != nullptr; curr = curr->next) {
            copyMap[curr] = new Node(curr->val);
        }

        for (Node* curr = head; curr != nullptr; curr = curr->next) {
            Node* copy = copyMap[curr];
            copy->next = copyMap[curr->next];
            copy->random = copyMap[curr->random];
        }

        return copyMap[head];
    }
};