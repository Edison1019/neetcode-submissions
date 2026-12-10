class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<board.size(); i++){
            unordered_set<char> uset;
            for(int j=0; j<board[0].size(); j++){
                if(board[i][j] == '.') continue;
                if(uset.count(board[i][j])){
                    return false;
                }
                uset.insert(board[i][j]);
            }
        }
        for(int i=0; i<board.size(); i++){
            unordered_set<char> uset;
            for(int j=0; j<board[0].size(); j++){
                if(board[j][i] == '.') continue;
                if(uset.count(board[j][i])){
                    return false;
                }
                uset.insert(board[j][i]);
            }
        }

        int row = 0, col = 0;
        while(row < board.size() && col < board[0].size()){
            unordered_set<char> uset;
            for(int i=row; i<row+3; i++){
                for(int j=col; j<col+3; j++){
                    if(board[i][j] == '.') continue;
                    if(uset.count(board[i][j])){
                        return false;
                    }
                    uset.insert(board[i][j]);
                }
            }

            row += 3;
            if(row == 9){
                row = 0;
                col += 3;
            }
        }

        return true;


    }
};
