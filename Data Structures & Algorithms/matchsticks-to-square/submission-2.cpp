class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        bool ans = false;
        int sum = accumulate(matchsticks.begin(), matchsticks.end(), 0);
        sort(matchsticks.begin(), matchsticks.end(), greater<int>());
        sum /= 4;
        backtrack(matchsticks, 0, 0, 0, 0, 0, ans, sum);
        return ans;
    }
    void backtrack(vector<int>& matchsticks, int i, int left, int right, int top, int bottom, bool& ans, int& sum){
        if(i == matchsticks.size() || ans){
            if(left == right && top == bottom && top == right)
                ans = true;
            return;
        }

        left += matchsticks[i];
        if(left <= sum)
            backtrack(matchsticks, i+1, left, right, top, bottom, ans, sum);
        left -= matchsticks[i];

        top += matchsticks[i];
        if(top <= sum)
            backtrack(matchsticks, i+1, left, right, top, bottom, ans, sum);
        top -= matchsticks[i];

        right += matchsticks[i];
        if(right <= sum)
            backtrack(matchsticks, i+1, left, right, top, bottom, ans, sum);
        right -= matchsticks[i];

        bottom += matchsticks[i];
        if(bottom <= sum)
            backtrack(matchsticks, i+1, left, right, top, bottom, ans, sum);
        bottom -= matchsticks[i];
        
    }
};