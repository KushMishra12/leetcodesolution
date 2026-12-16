class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>k;
        for(int i=0;i<s.length();i++){
            if( !k.empty() && s[i]==k.top()){
                k.pop();
                }
            else{
                k.push(s[i]);
            }
        }
        string str="";
        while(!k.empty()){
            str+=k.top();
            k.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};