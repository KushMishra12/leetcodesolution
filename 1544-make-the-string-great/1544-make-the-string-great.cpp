class Solution {
public:
    string makeGood(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++){
            if(!st.empty() && (st.top()-32==s[i] || st.top()+32==s[i])){
                st.pop();

            }
            else{
            st.push(s[i]);
            }
        }
        string k="";
    while(!st.empty()){
        k+=st.top();
        st.pop();
    }
    reverse(k.begin(),k.end());
    return k;
    }
};