class Solution {
public:
    bool isMatch(string s, string p) {
        vector<vector<int>>dp(s.length(),vector<int>(p.length(),-1));
        return f(s, p , s.length()-1 , p.length()-1,dp);
    }
    bool f(string &s , string &p , int i , int j,vector<vector<int>>&dp){
        if(i<0){
            while(j>=0){
                if(p[j]!='*')return false;
                j-=2;
            }
            return true;
        }
        if(j<0){
            return false;
        }
        if(s[i]==p[j])return dp[i][j] = f(s,p,i-1,j-1,dp);
        if(p[j]=='.')return dp[i][j] = f(s,p,i-1,j-1,dp);
        if(p[j]=='*'){
            bool a  = f(s,p,i,j-2,dp);
            bool b = false;
            if(p[j-1]==s[i] || p[j-1]=='.'){
                b= f(s,p,i-1,j,dp);
            }
            return dp[i][j] = a||b;
        }
        return dp[i][j] = false;
    }
};