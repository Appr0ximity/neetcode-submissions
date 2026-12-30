class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> curr;
        int currTotal = 0;
        backtrack(nums,ans,curr,currTotal,target,0);
        return ans;
    }
    void backtrack(vector<int>& nums, vector<vector<int>>& ans, vector<int>& curr, int& currTotal, int target, int start){
        if(currTotal > target) return;
        if(currTotal == target){
            ans.push_back(curr);
        }
        for(int i=start; i<nums.size(); i++){
            curr.push_back(nums[i]);
            currTotal+=nums[i];
            backtrack(nums, ans, curr, currTotal, target, i);
            curr.pop_back();
            currTotal-=nums[i];
        }
    }
};
