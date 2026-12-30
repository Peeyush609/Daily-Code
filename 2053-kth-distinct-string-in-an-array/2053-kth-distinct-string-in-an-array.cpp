class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        string ans;

        unordered_map<string, int> mpp;
        for(string s: arr){
            mpp[s]++;
        }

        for(string s: arr){
            if(mpp[s] == 1){
                k--;
                if(k == 0){
                    return s;
                }
            }
        }

        return ans;
    }
};