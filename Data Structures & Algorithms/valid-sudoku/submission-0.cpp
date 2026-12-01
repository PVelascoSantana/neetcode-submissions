class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        if(board.empty()) return false;

        vector<set<char>> rows(9);
        vector<set<char>> column(9);
        vector<set<char>> subbox(9);

        for(int i = 0; i < board.size(); ++i){
            for(int j = 0; j < board[i].size(); ++j){
                if(board[i][j] == '.') continue;

                int subbox_i = ((i / 3) * 3 + (j / 3));

                if(rows[i].count(board[i][j]) || subbox[subbox_i].count(board[i][j]))
                    return false;
                else if(column[j].count(board[i][j]) || subbox[subbox_i].count(board[i][j]))
                    return false;
                else{
                    rows[i].insert(board[i][j]);
                    column[j].insert(board[i][j]);
                    subbox[subbox_i]. insert(board[i][j]);
                }
            }
        }

        return true;
    }
};
