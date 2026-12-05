class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string ans="";
        for(auto ch:s){
            if(!st.empty()&&(st.top()==ch+1||st.top()+1==ch)){
                st.pop();
            }
            else if((!st.empty())&&((ch=='a'&&st.top()=='z')||(ch=='z'&&st.top()=='a'))){
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};