class Solution {
public:
    bool backspaceCompare(string s, string t) {
        vector<char>v;
        vector<char>k;
        for(int i=0;i<s.length();i++){
            if(s[i]=='#'){
                if(!v.empty()){
                v.pop_back();
                }
            }
            else{
                v.push_back(s[i]);
            }
        }
        for(int j=0;j<t.length();j++){
            if(t[j]=='#'){
                if(!k.empty()){
                k.pop_back();
            }
            }
            else{
                k.push_back(t[j]);
            }
        }
        // compare
        int s1=v.size();
        int s2=k.size();
        if(s1!=s2){
            return false;
        }
        else{
            for(int i=0;i<s1;i++){
                if(v[i]!=k[i]){
                    return false;
                }
            }
        }
            return true;
    }
};