class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int maxi = -1;

        for(char c: s){
            if(c <= '9' && c >= '0'){
                maxi = max(maxi, c - '0');
            }
        }

        int ans = -1;
        for(char c: s){
            if(c <= '9' && c >= '0' && c - '0' < maxi){
                ans = max(ans, c - '0');
            }
        }
        
        return ans;
    }
};