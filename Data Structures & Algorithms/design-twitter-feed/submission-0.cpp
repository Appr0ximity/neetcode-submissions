class Twitter {
public:
    unordered_map <int, pair<unordered_set<int>,vector<pair<int,int>>>> data;
    int timeStamp = 0;
    Twitter() {
    }
    
    void postTweet(int userId, int tweetId) {
        data[userId].second.push_back({tweetId, timeStamp});
        timeStamp++;
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<vector<int>> pq;
        vector<int> ans;
        unordered_set<int> following = data[userId].first;
        following.insert(userId);
        for(const auto& userId : following){
            int index = data[userId].second.size() - 1;
            if(index >= 0){
                auto [postId, time] = data[userId].second[index];
                pq.push({time, index, userId, postId});
            }
        }
        while(ans.size() < 10 && !pq.empty()){
            vector<int> temp = pq.top();
            pq.pop();
            temp[1]--;
            ans.push_back(temp[3]);
            if(temp[1] >= 0){
                auto [postId, time] = data[temp[2]].second[temp[1]];
                pq.push({time, temp[1], temp[2], postId});
            }
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId != followeeId)
            data[followerId].first.insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if(followerId != followeeId)
            data[followerId].first.erase(followeeId);
    }
};
