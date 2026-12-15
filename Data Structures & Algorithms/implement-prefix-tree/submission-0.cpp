class TrieNode {
    public:
        TrieNode* children[26];
        bool end;

        TrieNode(){
            for(TrieNode*& c : children){
                c = nullptr;
                end = false;
            }
        }
};

class PrefixTree {
    TrieNode* head;

public:
    PrefixTree() {
        head = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr = head;
        for(char c : word){
            if (!curr->children[c-'a']) curr->children[c-'a'] = new TrieNode();
            curr = curr->children[c-'a'];
        }
        curr->end = true;
    }
    
    bool search(string word) {
        TrieNode* curr = head;
        for(char c : word){
            int i = c - 'a';
            if (curr->children[i] ==  nullptr){
                return false;
            }
            curr = curr->children[i];
        }
        return curr->end;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr = head;
        for(char c : prefix){
            int i = c - 'a';
            if (curr->children[i] ==  nullptr){
                return false;
            }
            curr = curr->children[i];
        }
        return true;
    }
};
