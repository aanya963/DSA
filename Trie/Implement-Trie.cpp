// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>


//Define a TrieNode
class TrieNode{
    //child array(26) aur each element is TrieNode pointer h 
    //jo address ko point krta h

    //1. letters arr[26]
    //2. bollean isword 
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
    ////trie pointer create hua
    TrieNode* root;
public:
    Trie() {
        //new TrieNode obj bna aur 
        //ab pointer TrieNode object ko point krta h
        root=new TrieNode();
    }
    
    void insert(string word) {
        //new pointer banaya jo root ko point kr rha h
        TrieNode* curr=root;
        for(auto c:word){
            if(curr->child[c-'a']==nullptr){
                curr->child[c-'a']=new TrieNode();
            }
            curr=curr->child[c-'a'];
        }
        curr->isWord=true;
    }
    
    bool search(string word) {
        TrieNode* curr=root;
        for(auto c:word){
            if(curr->child[c-'a']==nullptr){
                return false;
            }
            curr=curr->child[c-'a'];
        }
        return curr->isWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr=root;
        for(auto c:prefix){
            if(curr->child[c-'a']==nullptr){
                return false;
            }
            curr=curr->child[c-'a'];
        }
        return true;
    }
};

int main() {
    // Write C++ code here
    std::cout << "Start small. Ship something.";

    return 0;
}