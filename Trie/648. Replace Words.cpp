class TrieNode{
public:
    TrieNode* child[26];
    bool isWord;
    TrieNode(){
        for(int i=0; i<26; i++){
            child[i]=nullptr;
        }
        isWord=false;
    }
};
class Trie {
    TrieNode* root;
public:
    Trie() {
        root=new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr=root;
        for(auto c:word){
            if(curr->child[c-'a']==nullptr){
                curr->child[c-'a']=new TrieNode();
            }
            curr=curr->child[c-'a'];
        }
        curr->isWord=true;
    }
    
    string getRoot(string word){
        TrieNode* curr=root;
        string prefix="";

        for(char c:word){
            if(curr->child[c-'a']==nullptr){
                return word;
            }

            prefix+=c;
            curr=curr->child[c-'a'];

            if(curr->isWord){
                return prefix;
            }
        }

        return word;
    }
    
};

class Solution {
public:
    string replaceWords(vector<string>& dictionary, string s) {
        Trie trie;
        for(auto word:dictionary){
            trie.insert(word);
        }

        int n=s.size();
        string curr="";
        string ans="";
        // Replace each word in sentence with the corresponding shortest root
        for(int i=0; i<n; i++){
            if(s[i]==' '){
                ans += trie.getRoot(curr);
                ans += " ";

                curr="";
            }else{
                curr+=s[i];
            }
        }
        // last word
        ans += trie.getRoot(curr);

        return ans;
        
    }
};