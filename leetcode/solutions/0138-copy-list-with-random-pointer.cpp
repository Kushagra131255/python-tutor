// LeetCode #138: Copy List with Random Pointer
// Difficulty: Medium
// Approach: Traverse the original list and create one clone per node in an
// unordered_map. A second pass wires each clone's next and random pointers
// through the map, preserving arbitrary random-pointer relationships.
// Time Complexity: O(n)
// Space Complexity: O(n) for the node-to-clone map and cloned nodes.

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;

        std::unordered_map<Node*, Node*> clones;

        for (Node* cur = head; cur; cur = cur->next) {
            clones[cur] = new Node(cur->val);
        }

        for (Node* cur = head; cur; cur = cur->next) {
            clones[cur]->next = cur->next ? clones[cur->next] : nullptr;
            clones[cur]->random = cur->random ? clones[cur->random] : nullptr;
        }

        return clones[head];
    }
};
