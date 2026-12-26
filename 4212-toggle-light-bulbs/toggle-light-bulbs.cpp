class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;
        for(auto i:bulbs){
            if(s.count(i)==0)s.insert(i);
            else s.erase(i);
        }
        vector<int> ans;
        for(auto i:s)
        {
            ans.push_back(i);
        }
        return ans;
        
    }
};