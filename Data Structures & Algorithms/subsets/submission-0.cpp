class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;
        backtrack(nums, ans, curr, 0);
        return ans;
    }
    void backtrack(vector<int>& nums, vector<vector<int>>& ans, vector<int> curr, int start){
        ans.push_back(curr);
        for(int i= start; i<nums.size(); i++){
            curr.push_back(nums[i]);
            backtrack(nums, ans, curr, i+1);
            curr.pop_back();
        }
    }
};
