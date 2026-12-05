class Solution {
public:
    bool adj(char c, char t){
        if(t == c - 1 || t == c + 1)    return true;
        if((c == 'z' && t == 'a') || (c == 'a' && t == 'z'))    return true;
        return false;
    }

    string resultingString(string s) {
        int n = s.size();
        string ans;

        stack<char> st;
        for(char c: s){
            if(!st.empty() && adj(c, st.top())){
                st.pop();
            }
            else{
                st.push(c);
            }
        }

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};