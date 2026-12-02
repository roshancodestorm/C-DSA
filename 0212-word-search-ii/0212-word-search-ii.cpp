
class Solution {
public:
    struct TrieNode {
        TrieNode* children[26] = {};
        string word = "";
    };

    TrieNode* root = new TrieNode();

    void insert(string& word) {
        TrieNode* node = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (!node->children[idx]) {
                node->children[idx] = new TrieNode();
            }

            node = node->children[idx];
        }

        node->word = word;
    }

    vector<string> result;
    int m, n;

    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};

    void dfs(vector<vector<char>>& board, int x, int y,
             TrieNode* node) {

        char ch = board[x][y];
        int idx = ch - 'a';

        if (!node->children[idx]) return;

        node = node->children[idx];

        if (node->word != "") {
            result.push_back(node->word);
            node->word = "";
        }

        board[x][y] = '#';

        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if (nx >= 0 && nx < m &&
                ny >= 0 && ny < n &&
                board[nx][ny] != '#') {

                dfs(board, nx, ny, node);
            }
        }

        board[x][y] = ch;
    }

    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {

        m = board.size();
        n = board[0].size();

        for (string& word : words) {
            insert(word);
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                dfs(board, i, j, root);
            }
        }

        return result;
    }
};
