class LRUCache {
private:
    std::list<pair<int, int>> dll;
    unordered_map<int, list<pair<int,int>>::iterator> mp;
    int cap = 0;
public:
    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()){
            return -1;
        }else{
            int first = mp[key]->first;
            int second = mp[key]->second;
            dll.erase(mp[key]);
            dll.push_front({first,second});
            mp[first] = dll.begin();
            return second;
        }
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            dll.erase(mp[key]);
            mp.erase(key);
        }
        dll.push_front({key,value});
        auto it = dll.begin();
        mp[key] = it;
        if(mp.size() > cap){
            mp.erase(dll.back().first);
            dll.pop_back();
        }
    }
};
