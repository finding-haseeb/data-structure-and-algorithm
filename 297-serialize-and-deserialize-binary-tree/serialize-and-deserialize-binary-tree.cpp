class Codec {
    void build(TreeNode* root, string& s) {
        if (root == nullptr) {
            s += "# ";
            return;
        }
        s += to_string(root->val) + " ";
        build(root->left, s);
        build(root->right, s);
    }

    TreeNode* solve(stringstream& ss) {
        string value;
        ss >> value;
        if (value == "#") return nullptr;

        TreeNode* root = new TreeNode(stoi(value));
        root->left = solve(ss);
        root->right = solve(ss);
        return root;
    }

public:
    string serialize(TreeNode* root) {
        string s = "";
        build(root, s);
        return s;
    }

    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return solve(ss);
    }
};