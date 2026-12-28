class TrieNode{
public:
    vector<TrieNode*> children;
    bool eow = false;
    TrieNode() : children(26, nullptr){}
};

class Trie{
public:
    TrieNode* root = nullptr;
    Trie(){
        root = new TrieNode();
    }

    void insert(string word){
        TrieNode* curr = root;
        for(auto letter:word){
            if(curr->children[letter-'a'] == nullptr){
                curr->children[letter-'a'] = new TrieNode();
            }
            curr = curr->children[letter-'a'];
        }
        curr->eow = true;
    }

    bool search(string word){
        TrieNode* curr = root;
        for(auto letter:word){
            if(curr->children[letter-'a'] == nullptr){
                return false;
            }
            curr = curr->children[letter-'a'];
        }
        return curr->eow;
    }
};

class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        Trie* trie = new Trie();
        for(auto word: words){
            trie->insert(word);
        }
        vector<string> result;
        string path;
        for(int i=0; i<board.size(); i++)
            for(int j=0; j<board[i].size(); j++)
                dfs(board, i, j, trie->root, path, result);
        return result;
    }

    void dfs(vector<vector<char>>& board, int i, int j, TrieNode* node, string& path, vector<string>& result) {
        char c = board[i][j];
        if (c == '#' || node->children[c - 'a'] == nullptr) return;

        node = node->children[c - 'a'];
        path.push_back(c);

        if (node->eow) {
            result.push_back(path);
            node->eow = false;
        }

        board[i][j] = '#';

        if (i > 0) dfs(board, i - 1, j, node, path, result);
        if (i < board.size() - 1) dfs(board, i + 1, j, node, path, result);
        if (j > 0) dfs(board, i, j - 1, node, path, result);
        if (j < board[0].size() - 1) dfs(board, i, j + 1, node, path, result);

        board[i][j] = c;
        path.pop_back();
    }
};
