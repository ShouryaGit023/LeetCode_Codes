class Solution {
public:
    int maxLevel(int x, int f, int s, int t) {
        while(t>0){
            if(x<70){
                if(t>=f){
                    x++;
                    t-=f;
                }
                else{
                    break;
                }
            }
            else{
                if(t>=s){
                    x++;
                    t-=s;
                }
                else{
                    break;
                }
            }
        }
        return min(100,x);
    }
};