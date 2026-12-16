class LFUCache {
    unordered_map<int, pair<pair<int,int>, list<pair<int,int>>::iterator>> keyMap;
    unordered_map<int, list<pair<int,int>>> freqMap;
    int minFreq = INT_MAX;
    int cap = 0;
public:
    LFUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(keyMap.find(key) == keyMap.end()) return -1;
        int value = keyMap[key].first.first;
        freqMap[keyMap[key].first.second].erase(keyMap[key].second);
        if(minFreq == keyMap[key].first.second && freqMap[minFreq].empty()){
            minFreq++;
        }
        keyMap[key].first.second++;
        if(minFreq == 0) minFreq = keyMap[key].first.second;
        int f = keyMap[key].first.second;
        keyMap[key].second = freqMap[f].insert(freqMap[f].end(),{key, value});
        minFreq = min(minFreq, f);
        return value;
    }
    
    void put(int key, int value) {
        if(keyMap.find(key) == keyMap.end() && keyMap.size() < cap){
            keyMap[key].second = freqMap[1].insert(freqMap[1].end(),{key, value});
            minFreq = 1;
            keyMap[key].first.second = 1;
            keyMap[key].first.first = value;
        }else if(keyMap.find(key) == keyMap.end() && keyMap.size() >= cap){
            keyMap.erase(freqMap[minFreq].front().first);
            freqMap[minFreq].pop_front();
            minFreq = 1;
            keyMap[key].second = freqMap[1].insert(freqMap[1].end(),{key, value});
            minFreq = min(1,minFreq);
            keyMap[key].first.second = 1;
            keyMap[key].first.first = value;
        }else{
            int oldValue = keyMap[key].first.first;
            freqMap[keyMap[key].first.second].erase(keyMap[key].second);
            if(minFreq == keyMap[key].first.second && freqMap[keyMap[key].first.second].empty()){
                minFreq++;
            }
            keyMap[key].first.first = value;
            keyMap[key].first.second++;
            if(minFreq == 0) minFreq = keyMap[key].first.second;
            int f = keyMap[key].first.second;
            keyMap[key].second = freqMap[f].insert(freqMap[f].end(),{key,value});
            minFreq = min(minFreq, f);
        }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */