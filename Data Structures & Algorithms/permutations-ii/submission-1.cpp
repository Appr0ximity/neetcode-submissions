class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> picked(nums.size(), 0);
        vector<vector<int>> ans;
        vector<int> curr;
        backtrack(nums,ans, curr,picked);
        return ans;
    }
    void backtrack(vector<int>& nums, vector<vector<int>>& ans, vector<int> curr, vector<int> picked){
        if(curr.size() == nums.size()){
            ans.push_back(curr);
            return;
        }
        for(int i =0; i<nums.size(); i++){
            if(picked[i] == 1)
                continue;
            if (i>0 && (nums[i] == nums[i-1] && picked[i-1] == 1)){
                continue;
            }
            picked[i] = 1;
            curr.push_back(nums[i]);
            backtrack(nums,ans,curr,picked);
            if(curr.size())curr.pop_back();
            picked[i] = 0;
        }
    }
};
