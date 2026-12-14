class Solution {
public:
    bool isPalindrome(string s) {
        string clean;
        int n=s.length();
        for(int i=0;i<n;i++)
        {
            if(isalnum(s[i]))
            {
                clean.push_back(tolower(s[i]));
            }
        }
        string rev=clean;
        reverse(rev.begin(),rev.end());
        return (clean==rev);
    }
};