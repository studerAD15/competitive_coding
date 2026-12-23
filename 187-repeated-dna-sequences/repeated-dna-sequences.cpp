class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        if(s.size()<10)
        {
            return {};
        }
        unordered_set<string> st;
        unordered_set<string> repeated;
        for(int i=0;i<=s.size()-10;i++){
            string temp="";
            for(int j=i;j<i+10;j++)
            {
                temp+=s[j];
            }
            if(st.count(temp))
            {
                repeated.insert(temp);
            }
            st.insert(temp);
        }
        vector<string> result(repeated.begin(),repeated.end());
        return result;
    }
};