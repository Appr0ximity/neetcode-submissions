class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> boarding;
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> deboarding;
        int lastStop = 0;
        int currPosition = 0;
        int currFilled = 0;
        for(int i = 0; i<trips.size(); i++){
            boarding.push({trips[i][1], trips[i][2], trips[i][0]});
            lastStop = max(lastStop, trips[i][2]);
        }
        while(currPosition <= lastStop){
            bool boardingReady = !boarding.empty() && boarding.top()[0] <= currPosition;
            bool deboardingReady = !deboarding.empty() && deboarding.top()[0] <= currPosition;
            if (!boardingReady && !deboardingReady) {
                int nextBoard = boarding.empty() ? INT_MAX : boarding.top()[0];
                int nextDeboard = deboarding.empty() ? INT_MAX : deboarding.top()[0];
                currPosition = min(nextBoard, nextDeboard);
                continue;
            }
            if(deboardingReady){
                currFilled -= deboarding.top()[1];
                deboarding.pop();
                continue;
            }
            if(boardingReady){
                currFilled += boarding.top()[2];
                if(currFilled > capacity)
                    return false;
                deboarding.push({boarding.top()[1], boarding.top()[2]});
                boarding.pop();
            }
        }
        return true;
    }
};