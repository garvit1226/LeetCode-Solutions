


class Trie {
public:

    struct Node{
        Node *Links[26];
        bool flag;

        Node(){
            for(int i=0;i<26;i++){
                Links[i] = NULL;
            }
            flag = false;
        }
    };

    Node * root;
    Trie() {
        root= new Node();
    }
    
    void insert(string word) {
        Node * node = root;
        for(char ch:word){
            int idx = ch-'a';
            if(node->Links[idx]==NULL){
                node->Links[idx] = new Node();
            }
            node = node->Links[idx];
        }
        node->flag = true;
    }
    
    bool search(string word) {
        Node* node = root;
        for(char ch:word){
            int idx = ch-'a';

            if(node->Links[idx]==NULL){
                return false;
            }

            node= node->Links[idx];
        }
        return node->flag;
    }
    
    bool startsWith(string prefix) {
        Node * node = root;
        for(char ch:prefix){
            int idx= ch-'a';

            if(node->Links[idx]==NULL){
                return false;
            }
            node = node->Links[idx];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */