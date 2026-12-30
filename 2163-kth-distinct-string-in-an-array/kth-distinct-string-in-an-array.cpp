class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> m;
        for(auto i:arr){
            m[i]++;
        }
        string ans="";
        for(auto i:arr){
            if(m[i]==1)k--;
            if(k==0){
                ans=i;
                break;
            }
        }
        return ans;
    }
};