class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int ans=0;
        stack<int> st;
        for(int i=0;i<=n;i++)
        {
            while(!st.empty() &&((i==n)||heights[st.top()]>=heights[i]))
            {
                int height=heights[st.top()];
                st.pop();
                int width;
                if(st.empty())
                {
                    width=i;
                }
                else{
                    width=i-st.top()-1;
                }
                int area=width*height;
                ans=max(ans,area);  
            }
            if(i<n)
                {
                    st.push(i);
                }
        }
         return ans;
    }   
};