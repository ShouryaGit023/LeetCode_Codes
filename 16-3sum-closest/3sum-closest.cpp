class Solution {
public:
    int threeSumClosest(vector<int>& v, int target) {
        int n=v.size();
        vector<pair<int,int>> vp;
        for(int i=0;i<n;i++){
            vp.push_back({v[i],0});
        }
        sort(vp.begin(),vp.end());
        int mn=INT_MAX;
        int sum=0;
        for(int i=0;i<n;i++){
            int l=i+1;
            int r=n-1;
            int cs=vp[i].first;
            while(l<r && l<n){
                if(abs(cs+vp[l].first+vp[r].first-target)<mn){
                    mn=abs(cs+vp[l].first+vp[r].first-target);
                    sum=cs+vp[l].first+vp[r].first;
                }
                if(cs+vp[l].first+vp[r].first==target)return target;
                else if(cs+vp[l].first+vp[r].first<target)l++;
                else r--;
            }
        }
        return sum;
    }
};