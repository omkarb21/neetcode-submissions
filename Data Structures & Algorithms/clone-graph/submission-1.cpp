class Solution {
public:
    Node* dfs(Node* node, unordered_map<Node*, Node*>& clones) {
        // Already cloned? Return the existing copy (this is what closes cycles)
        if (clones.count(node)) return clones[node];

        Node* copy = new Node(node->val);
        clones[node] = copy;            // register BEFORE recursing

        for (Node* nbr : node->neighbors) {
            copy->neighbors.push_back(dfs(nbr, clones));
        }
        return copy;
    }

    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        unordered_map<Node*, Node*> clones;
        return dfs(node, clones);
    }
};