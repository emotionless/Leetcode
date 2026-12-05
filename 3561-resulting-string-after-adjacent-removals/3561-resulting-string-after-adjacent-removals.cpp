class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(auto ch:s){
            if(st.empty()) {
                st.push(ch);
            }else{
                auto top=st.top();
                if(abs(top-ch)==1 || abs(top-ch)==25) st.pop();
                else st.push(ch);
            }
        }
        string ans = "";
        ans.resize(st.size());
        int ind = st.size();
        while(!st.empty()){
            ans[--ind]=st.top();
            st.pop();
        }
        return ans;
    }
};