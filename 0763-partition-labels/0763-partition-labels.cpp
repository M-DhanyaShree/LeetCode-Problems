class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> ans;
        int last[26]={0},i,st=0,end=0;
        for(i=0;i<s.size();i++) last[s[i]-'a']=i;
        for(i=0;i<s.size();i++) {
            end=max(end,last[s[i]-'a']);
            if(i==end) {
                ans.push_back(end-st+1);
                st=i+1;
            }
        }
        return ans;
    }
};