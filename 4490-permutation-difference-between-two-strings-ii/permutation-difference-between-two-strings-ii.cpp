class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        vector<vector<int>> a(26),b(26);
        for(int i=0;i<n;i++){
            a[s[i]-'a'].push_back(i);
            b[t[i]-'a'].push_back(i);
        }
        long long ans=0;
        for(int i=0;i<26;i++){
            for(int j=0;j<a[i].size();j++){
                ans+=abs(a[i][j]-b[i][j]);
            }
        }
        return ans;
    }
};