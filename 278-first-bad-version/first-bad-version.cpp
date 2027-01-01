// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l=0;
        long long r=n;
        while(r-l>1){
            long long m=l+(r-l)/2;
            if(isBadVersion(m)){
                r=m;
            }
            else{
                l=m;
            }
        }
        return r;
    }
};