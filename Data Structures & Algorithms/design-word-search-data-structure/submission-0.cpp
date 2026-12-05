class WordDictionary {
private:
    struct TrieNode {
        TrieNode* children[26] = {};
        bool isEnd = false;
    };

    TrieNode* root;

    bool dfs(TrieNode* curr, string& word, int i) {
        if (!curr)
            return false;

        if (i == word.size())
            return curr->isEnd;
        if (word[i] == '.') {
            for (int j = 0; j < 26; j++) {
                if (dfs(curr->children[j], word, i + 1))
                    return true;
            }

            return false;
        }
        int index = word[i] - 'a';

        return dfs(curr->children[index], word, i + 1);
    }

public:
    WordDictionary() {
        root = new TrieNode();
    }

    void addWord(string word) {
        TrieNode* curr = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!curr->children[index]) {
                curr->children[index] = new TrieNode();
            }

            curr = curr->children[index];
        }

        curr->isEnd = true;
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};