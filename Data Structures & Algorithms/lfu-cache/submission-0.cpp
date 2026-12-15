class LFUCache {
    unordered_map<int, pair<int,int>> keyMap;
    unordered_map<int, list<pair<int,int>>> freqMap;
    int minFreq = INT_MAX;
    int cap = 0;
public:
    LFUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(keyMap.find(key) == keyMap.end()) return -1;
        int value = keyMap[key].first;
        freqMap[keyMap[key].second].remove({key,value});
        if(minFreq == keyMap[key].second && freqMap[minFreq].empty()){
            minFreq++;
        }
        keyMap[key].second++;
        if(minFreq == 0) minFreq = keyMap[key].second;
        freqMap[keyMap[key].second].push_back({key,value});
        minFreq = min(minFreq, keyMap[key].second);
        return value;
    }
    
    void put(int key, int value) {
        if(keyMap.find(key) == keyMap.end() && keyMap.size() < cap){
            freqMap[1].push_back({key,value});
            minFreq = 1;
            keyMap[key].second = 1;
            keyMap[key].first = value;
        }else if(keyMap.find(key) == keyMap.end() && keyMap.size() >= cap){
            keyMap.erase(freqMap[minFreq].front().first);
            freqMap[minFreq].pop_front();
            minFreq = 1;
            freqMap[1].push_back({key,value});
            minFreq = min(1,minFreq);
            keyMap[key].second = 1;
            keyMap[key].first = value;
        }else{
            int oldValue = keyMap[key].first;
            freqMap[keyMap[key].second].remove({key,oldValue});
            if(minFreq == keyMap[key].second && freqMap[keyMap[key].second].empty()){
                minFreq++;
            }
            keyMap[key].first = value;
            keyMap[key].second++;
            if(minFreq == 0) minFreq = keyMap[key].second;
            freqMap[keyMap[key].second].push_back({key,value});
            minFreq = min(minFreq, keyMap[key].second);
        }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */