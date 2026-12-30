class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> picked(nums.size(), 0);
        vector<vector<int>> ans;
        backtrack(nums,ans,{},picked);
        return ans;
    }
    void backtrack(vector<int>& nums, vector<vector<int>>& ans, vector<int> curr, vector<int> picked){
        if(curr.size() == nums.size()){
            ans.push_back(curr);
            curr.clear();
            picked.assign(nums.size(), 0);
            return;
        }
        for(int i =0; i<nums.size(); i++){
            if(picked[i] == 1)
                continue;
            picked[i] = 1;
            curr.push_back(nums[i]);
            backtrack(nums,ans,curr,picked);
            if(curr.size())curr.pop_back();
            picked[i] = 0;
        }
    }
};
