class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int curr = 0;
        int total = 0;
        backtrack(nums, curr, total, 0);
        return total;
    }

    void backtrack(vector<int>& nums, int& curr, int& total, int start){
        total += curr;
        for(int i = start; i<nums.size(); i++){
            curr ^= nums[i];
            backtrack(nums, curr, total, i+1);
            curr ^= nums[i];
        }
    }
};