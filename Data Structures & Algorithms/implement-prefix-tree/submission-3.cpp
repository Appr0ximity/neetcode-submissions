class TrieNode{
public:
    vector<TrieNode*> children;
    bool endOfWord = false;
    TrieNode() : children(26,  nullptr) {} 
};

class PrefixTree {
public:
    TrieNode* root= nullptr;
    PrefixTree() {
        this->root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr = root;
        for(auto letter: word){
            if(curr->children[letter - 'a'] == nullptr){
                curr->children[letter-'a'] = new TrieNode();
            }
            curr = curr ->children[letter-'a'];
        }
        curr->endOfWord = true;
    }
    
    bool search(string word) {
        TrieNode* curr = root;
        for( auto letter: word){
            if(curr->children[letter - 'a'] == nullptr){
                return false;
            }
            curr = curr ->children[letter-'a'];
        }
        return curr->endOfWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr = root;
        for( auto letter: prefix){
            if(curr->children[letter - 'a'] == nullptr){
                return false;
            }
            curr = curr ->children[letter-'a'];
        }
        return true;
    }
};
