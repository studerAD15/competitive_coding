class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(m!=n)
        {
            return false;
        }
        unordered_map<char,int> mp;
        for(char c:s)
        {
            mp[c]++;
        }
        for(char c:t)
        {
            mp[c]--;
        }
        for(auto& [val,cnt]:mp)
        {
            if(cnt!=0)
            {
                return false;
            }
        }
        return true;
    }
};