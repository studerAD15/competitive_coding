class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0;
        unordered_set<char> st;
        int ans=0;
        for(int right=0;right<s.size();right++)
        {
            while(st.find(s[right])!=st.end())
            {
                st.erase(s[left]);
                left++;
            }
            st.insert(s[right]);
            ans=max(ans,(int)st.size());
        }
        return ans;
    }
};