class Solution {
public:
    int compareVersion(string version1, string version2) {
        int i=0 , j =0;
        
        while(i<version1.length()||j<version2.length()){
            int numa=0,numb = 0;
            while(i < version1.length() && version1[i]!='.'){
                numa = numa*10 + (version1[i]-'0');
                i++;
            }
            while(j < version2.length() && version2[j]!='.'){
                numb = numb*10 + (version2[j]-'0');
                j++;
            }
            if(numa>numb)return 1;
            if(numa<numb)return -1;
            i++;
            j++;
        }
        return 0;
    }
};