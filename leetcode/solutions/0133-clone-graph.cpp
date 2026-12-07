// LeetCode #133: Clone Graph
// Difficulty: Medium
// Approach: DFS with a hash map from each original node to its clone.
//           Store a clone before visiting neighbors to safely handle cycles.
// Time Complexity: O(V + E), visiting each node and edge once.
// Space Complexity: O(V), for the clone map and recursion stack.

/*
// LeetCode provides this definition:
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() : val(0), neighbors() {}
    Node(int _val) : val(_val), neighbors() {}
    Node(int _val, vector<Node*> _neighbors)
        : val(_val), neighbors(_neighbors) {}
};
*/

class Solution {
    unordered_map<Node*, Node*> copies;

    Node* dfs(Node* node) {
        if (!node) return nullptr;

        auto it = copies.find(node);
        if (it != copies.end()) return it->second;

        Node* clone = new Node(node->val);
        copies[node] = clone;

        for (Node* neighbor : node->neighbors) {
            clone->neighbors.push_back(dfs(neighbor));
        }
        return clone;
    }

public:
    Node* cloneGraph(Node* node) {
        copies.clear();
        return dfs(node);
    }
};
