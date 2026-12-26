class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        vector<string> v;
        string d="";
        for(int i=0;i<n;){
            if(s[i]==' '){
                i++;continue;
            }
            if(s[i]!=' '){
                while(i<n && s[i]!=' '){
                    d+=s[i];
                    i++;
                }
                v.push_back(d);
                d="";
            }
        }
        int m=v.size();
        int l=0;
        int r=m-1;
        while(l<r){
            swap(v[l],v[r]);
            l++;r--;
        }
        string ans="";
        for(int i=0;i<m;i++){
            ans+=v[i];
            if(i!=m-1){
                ans+=" ";
            }
        }
        return ans;
        
    }
};