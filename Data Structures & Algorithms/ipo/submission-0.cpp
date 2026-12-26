class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int currentCap = w;
        int projects = 0;
        priority_queue<pair<int,int>> maxHeap;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        for(int i=0; i<profits.size(); i++)
            minHeap.push({capital[i], profits[i]});
        while(true){
            while(!minHeap.empty() && minHeap.top().first <= currentCap){
                pair<int,int> temp = minHeap.top();
                maxHeap.push({temp.second, temp.first});
                minHeap.pop();
            }
            if(maxHeap.empty() || projects == k)
                break;
            pair<int,int> pickedProject = maxHeap.top();
            maxHeap.pop();
            currentCap += pickedProject.first;
            projects++;
        }
        return currentCap;

    }
};