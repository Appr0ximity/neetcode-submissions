class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> curr;
        backtrack(n,k, ans, curr, 1);
        return ans;
    }
    void backtrack(int n, int k, vector<vector<int>>& ans, vector<int>& curr, int start){
        if(curr.size() == k){
            ans.push_back(curr);
            return;
        }
        for(int i= start; i<=n; i++){
            curr.push_back(i);
            backtrack(n, k, ans, curr, i+1);
            curr.pop_back();
        }
    }
};