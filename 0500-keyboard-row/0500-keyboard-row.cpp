class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        unordered_map<char,int> m;
        string s1 = "qwertyuiop";
        string s2 = "asdfghjkl";
        string s3 = "zxcvbnm";
        for(char c:s1)m[c]=1;
        for(char c:s2)m[c]=2;
        for(char c:s3)m[c]=3;
        
        vector<string> ans;
        int j;
        for(int i = 0;i<words.size();i++){
            for( j = 1;j<words[i].length();j++){
                if(m[tolower(words[i][j])] != m[tolower(words[i][j-1])])break;
            }
            if(j==words[i].length() &&!words[i].empty())ans.push_back(words[i]);
        }
        return ans;
    }
};