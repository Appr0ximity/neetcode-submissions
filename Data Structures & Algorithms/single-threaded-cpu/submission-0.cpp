class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<int> ans;
        vector<vector<int>> tasksWithIndex;
        int time = 0;
        int index = 0;
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        for(int i = 0; i<tasks.size(); i++)
            tasksWithIndex.push_back({tasks[i][0],tasks[i][1],i});
        sort(tasksWithIndex.begin(), tasksWithIndex.end());
        while(index < tasksWithIndex.size()){
            for(int i = index; i<tasksWithIndex.size(); i++){
                if(tasksWithIndex[i][0] <= time){
                    pq.push({tasksWithIndex[i][1], tasksWithIndex[i][2]});
                    index = i+1;
                }else
                    break;
            }
            if(pq.empty())
                time = tasksWithIndex[index][0];
            else{
                vector<int> temp = pq.top();
                pq.pop();
                ans.push_back(temp[1]);
                time+=temp[0];
            }
        }
        while(!pq.empty()){
            vector<int> temp = pq.top();
            pq.pop();
            ans.push_back(temp[1]);
            time+=temp[0];
        }
        return ans;
    }
};