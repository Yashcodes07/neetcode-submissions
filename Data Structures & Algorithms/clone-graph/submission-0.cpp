/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/
class Solution {
public:
    unordered_map<Node*, Node*> mp;

    Node* dfs(Node* node) {
        if (node == NULL) {
            return NULL;
        }

        // If already cloned, return the existing clone
        if (mp.find(node) != mp.end()) {
            return mp[node];
        }

        // Create a new node with the same value
        Node* clone = new Node(node->val);

        // Store mapping before exploring neighbours
        mp[node] = clone;

        // Clone all neighbours
        for (int i = 0; i < node->neighbors.size(); i++) {
            clone->neighbors.push_back(dfs(node->neighbors[i]));
        }

        return clone;
    }

    Node* cloneGraph(Node* node) {
        mp.clear();
        return dfs(node);
    }
};
