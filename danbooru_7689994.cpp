vector<vector<int> > ans;
vector<int> add;
if (root == 0) return ans;
vector<TreeNode *> vec;
unordered_map<TreeNode *, vector<int> *> map;
vec.push_back(root);
add.push_back(root->val);
map[root] = &add;
while (!vec.empty()){
    auto temp = *vec.begin();
    if ((temp->left == 0) && (temp->right == 0))
        if (temp->val == sum)
            ans.push_back(*map[temp]);
    if (temp->left) {
        auto tempadd = new vector<int>(*map[temp]);
        (*tempadd).push_back(temp->left->val);
        map[temp->left] = tempadd;
    }
    if (temp->right) {
        auto tempadd = new vector<int>(*map[temp]);
        (*tempadd).push_back(temp->right->val);
        map[temp->right] = tempadd;
    }
    vec.erase(vec.begin());
}
return ans;
