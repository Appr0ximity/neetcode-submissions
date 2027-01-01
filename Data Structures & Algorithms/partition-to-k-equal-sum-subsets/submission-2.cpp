class Solution {
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        bool ans = false;
        sort(nums.begin(), nums.end(), greater<int>());
        int subsetSum = accumulate(nums.begin(), nums.end(), 0);
        subsetSum /= k;
        backtrack(nums,vector<int>(k,0),subsetSum,0, ans);
        return ans;
    }
    void backtrack(vector<int>& nums, vector<int> curr, int& subsetSum, int index, bool& ans){
        if(index == nums.size() || ans){
            if(isValid(curr))
                ans = true;
            return;
        }
        for(int i=0; i<curr.size(); i++){
            curr[i] += nums[index];
            if(curr[i] <= subsetSum)
                backtrack(nums,curr,subsetSum,index + 1, ans);
            curr[i] -= nums[index];
            if(curr[i] == 0)
                break;
        }
    }
    bool isValid(vector<int>& nums){
        for(int i=1; i<nums.size(); i++)
            if(nums[i] != nums[i-1])
                return false;
        return true;
    }
};