class TrieNode{
public:
    vector<TrieNode*> children;
    bool eow = false;
    TrieNode() : children(26, nullptr) {}
};

class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        TrieNode* root = new TrieNode();
        TrieNode* curr = root;
        for(auto word: dictionary){
            curr = root;
            for(int i=0; i<word.size(); i++){
                if(curr->children[word[i] - 'a'] == nullptr)
                    curr->children[word[i] - 'a'] = new TrieNode();
                curr = curr->children[word[i] -'a'];
                if(i == word.size() -1)
                    curr->eow = true;
            }
        }
        int ans = INT_MAX;
        backtrack(ans, root, s, 0, 0, root, 0);
        return ans;
    }
    void backtrack(int& ans, TrieNode* curr, string& s, int index, int count, TrieNode* root, int prev){
        if(index == s.size()){
            if(curr->eow || prev == index){
                ans = min(ans, count);
            }else{
                count++;
                backtrack(ans, root, s, prev + 1, count, root, prev + 1);
            }
            return;
        }
        if(curr->eow){
            backtrack(ans, root, s, index, count, root, index);
        }
        if(curr->children[s[index] - 'a'] == nullptr){
            count ++;
            backtrack(ans, root, s, prev + 1, count, root, prev+1);
        }else{
            backtrack(ans, curr->children[s[index] - 'a'], s, index+1, count, root, prev);
        }
    }
};