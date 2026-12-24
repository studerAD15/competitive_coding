class Solution {
public:
    bool ispossible(vector<int>& nums,int k,long long mid)
    {
        int sub=1;
        long long sum=0;
        for(int i=0;i<nums.size();i++)
        {
            if(sum+nums[i]<=mid)
            {
                sum+=nums[i];
            }
            else
            {
                sub++;
                sum=nums[i];
            }
        
        }
        return sub<=k;
    }
    int splitArray(vector<int>& nums, int k) {
        long long left=0;
        long long right=0;
        for(int i:nums)
        {
            left=max(left,(long long)i);
            right+=i;
        }
        while(left<right)
        {
            long long mid=left+(right-left)/2;
            if(ispossible(nums,k,mid))
            {
                right=mid;
            }
            else{
                left=mid+1;
            }
        }
        return (int)left;
    }
};