class TrieNode{
public: 
    vector<TrieNode*> children;
    bool eow = false;
    TrieNode() : children(26, nullptr) {}
};

class WordDictionary {
public:
    TrieNode* root = nullptr;
    WordDictionary() {
        this->root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        for(auto letter: word){
            if(curr->children[letter-'a'] == nullptr){
                curr->children[letter-'a'] = new TrieNode;
            }
            curr = curr->children[letter-'a'];
        }
        curr->eow = true;
    }
    
    bool search(string word) {
        return search(word, 0, root);
    }

    bool search(string word, int index, TrieNode* root){
        TrieNode* curr = root;
        for(int i = index; i<word.size(); i++){
            if(word[i] == '.'){
                for (TrieNode* child : curr->children) {
                    if (child != nullptr && search(word, i + 1, child)) {
                        return true;
                    }
                }
                return false;
            }
            if(curr->children[word[i]-'a'] == nullptr){
                return false;
            }
            curr = curr->children[word[i]-'a'];
        }
        return curr->eow;
    }
};
