class Solution {
public:
    void dfs(int id,vector<vector<int>> &adj,vector<int>&vis,string &s,string &temp,set<int>&st){
        vis[id]=1;
        st.insert(id);
        temp.push_back(s[id]);
        for(auto v:adj[id]){
            if(!vis[v]){
                dfs(v,adj,vis,s,temp,st);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<vector<int>>adj(n+1);
        for(auto i:pairs){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<int> vis(n+1,0);
        string ans(n,'a');
        for(int i=0;i<n;i++){
            if(!vis[i]){
                set<int> st;
                string temp;
                dfs(i,adj,vis,s,temp,st);
                sort(temp.begin(),temp.end());
                for(int k=0;k<temp.size();k++){
                    ans[*st.begin()]=temp[k];
                    st.erase(st.begin());
                }
            }
        }
        return ans;
    }
};