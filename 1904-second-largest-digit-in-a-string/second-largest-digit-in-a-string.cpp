class Solution {
public:
    int secondHighest(string s) {
       set<int> st;
        for(auto i:s){
            if(i>='0' && i<='9'){
                int num=i-'0';
                st.insert(num);
        }
    }
    if(st.size()<=1)return -1;
    auto it=prev(st.end());
    it--;
    return *it;
    }
};