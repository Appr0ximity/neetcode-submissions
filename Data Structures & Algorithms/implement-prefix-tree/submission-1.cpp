class TrieNode{
public:
    unordered_map<char, TrieNode*> mp;
    bool endOfWord = false;
};

class PrefixTree {
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr = root;
        for(auto letter: word){
            if(curr->mp.find(letter) == curr->mp.end()){
                curr->mp[letter] = new TrieNode();
            }
            curr = curr->mp[letter];
        }
        curr->endOfWord = true;
    }
    
    bool search(string word) {
        TrieNode* curr = root;
        for(auto letter: word){
            if(curr->mp.find(letter) == curr->mp.end()){
                return false;
            }
            curr = curr->mp[letter];
        }
        return curr->endOfWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr = root;
        for(auto letter: prefix){
            if(curr->mp.find(letter) == curr->mp.end()){
                return false;
            }
            curr = curr->mp[letter];
        }
        return true;
    }
};
