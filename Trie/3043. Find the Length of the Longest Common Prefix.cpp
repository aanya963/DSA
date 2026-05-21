class TrieNode{
public:
    TrieNode* child[10];
    // bool isNum;
    TrieNode(){
        for(int i=0; i<10; i++){
            child[i]=nullptr;
        }
        // isNum=false;
    }
};
class Trie {
    TrieNode* root;
public:
    Trie() {
        root=new TrieNode();
    }
    
    void insert(int num) {
        TrieNode* curr=root;
        string numstr=to_string(num);
        for(auto c:numstr){
            int i=c-'0';
            if(curr->child[i]==nullptr){
                curr->child[i]=new TrieNode();
            }
            curr=curr->child[i];
        }
        // curr->isNum=true;
    }
    // Find the longest common prefix for a number in arr2 with the Trie
    int findLongestPrefix(int num) {
        TrieNode* curr=root;
        string numstr=to_string(num);
        int len=0;
        for(auto c:numstr){
            int i=c-'0';
            if(curr->child[i]==nullptr){
                break;
            }else{
                curr=curr->child[i];
                len++;
            }
        }
        return len;
    }
    
};


class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        Trie trie;

        //step 1: insert all numbers from arr 1 into Trie
        for(int num:arr1){
            trie.insert(num);
        }
        int ans=0;
        // Step 2: Find the longest prefix match for each number in arr2
        for(int num:arr2){
           int len = trie.findLongestPrefix(num);
           ans=max(ans, len);
        }
        return ans;
    }
};