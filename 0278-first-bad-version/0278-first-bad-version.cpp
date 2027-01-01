// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        for(int i = 1; i <= n; i++){
            if(isBadVersion(i)) return i;
        }

        int l = 1;
        int h = n;
        int ans = -1;

        while(l <= h){
            int mid = l + (h - l)/2;

            if(isBadVersion(mid)){
                ans = mid;
                h = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }

        return ans;
    }
};