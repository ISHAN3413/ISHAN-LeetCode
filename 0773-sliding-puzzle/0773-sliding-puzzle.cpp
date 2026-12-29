class Solution {
public:
    int slidingPuzzle(vector<vector<int>>& board) {
        string begin = "";
        string end = "123450";
        for(int i = 0 ; i<board.size();i++){
            for(int j = 0;j<board[0].size();j++){
                begin+=to_string(board[i][j]);
            }
        }

        if(begin==end)return 0;

        queue<pair<string,int>> q;
        unordered_set<string> vis;

        vector<vector<int>> moves = {{1,3},{0,2,4},{1,5},{0,4},{1,3,5},{2,4}};

        q.push({begin , 0});
        vis.insert(begin);
        while(!q.empty()){
            auto a = q.front();
            q.pop();
            string curr = a.first;
            
            int num = a.second;
            int idx = curr.find("0");
            for(int i:moves[idx]){
                string next = curr;
                swap(next[i],next[idx]);
                if(next==end)return num+1;
                if(!vis.count(next)){
                    vis.insert(next);
                    q.push({next,num+1});
                }
            }

        }
        return -1;
    }
};