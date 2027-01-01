class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string ans="";
        int n=strs.size();
        sort(strs.begin(), strs.end());
        string first= strs[0];
        string last=strs[n-1];
        int minlength=min(first.size(),last.size());
        for(int i=0;i<minlength;i++)
        {
            if (first[i]!=last[i]) break;
            ans+=first[i];
        }
        return ans;
    }
};