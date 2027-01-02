class Solution {
public:
    int secondHighest(string s) {
        int sec=-1;
        int f=-1;
        for(auto i:s){
            if(i>='0' && i<='9'){
                int num=i-'0';
                if(num>f){
                    sec=f;
                    f=num;
                }
                else if(num<f){
                    sec=max(sec,num);
                }
            }
        }
        return sec;
    }
};