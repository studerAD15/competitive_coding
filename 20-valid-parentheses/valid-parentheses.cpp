class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char i:s)
        {
            if(i=='('||i=='{'||i=='[')
            {
                st.push(i);
            }
            else
            {
                if(st.empty())
                {
                    return false;
                }
                char x=st.top();
                st.pop();
                if(i==')' && x!='(' ||i==']' && x!='[' ||i=='}' && x!='{' )
                {
                    return false;
                }
            }
        }
        if(st.empty())
        {
            return true;
        }
        return false;
    }
};