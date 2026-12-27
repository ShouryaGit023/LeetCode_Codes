class Solution {
public:
    long long countSubarrays(vector<int>& v) {
        int n=v.size();
        map<pair<int,int>,int> prev,curr;
        long long ans=0;
        for(auto i:v){
            curr.clear();
            curr[{i,i}]++;
            for(auto [j,freq]:prev){
                int ng=gcd(i,j.first);
                int na=i&j.second;
                curr[{ng,na}]+=freq;

            }
            for(auto [j,freq]:curr){
                if(j.first==j.second){
                    ans+=freq;
                }
            }
            prev=curr;
        }
        return ans;
    }
};