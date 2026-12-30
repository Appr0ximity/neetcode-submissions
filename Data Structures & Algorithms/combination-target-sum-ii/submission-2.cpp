class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> curr;
        int currTotal = 0;
        backtrack(candidates, ans, curr, currTotal, target, 0);
        return ans;
    }
    void backtrack(vector<int>& nums, vector<vector<int>>& ans, vector<int>& curr, int& currTotal, int& target, int start){
        if(currTotal == target){
            ans.push_back(curr);
            return;
        }
        for(int i=start; i<nums.size(); i++){
            if (i > start && nums[i] == nums[i-1]) continue;
            if (currTotal + nums[i] > target) break; 
            curr.push_back(nums[i]);
            currTotal+=nums[i];
            backtrack(nums, ans, curr, currTotal, target, i+1);
            currTotal-=nums[i];
            curr.pop_back();
        }
    }

};
