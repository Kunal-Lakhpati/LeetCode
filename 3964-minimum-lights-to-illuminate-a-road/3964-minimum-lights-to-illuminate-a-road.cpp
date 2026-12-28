class Solution {
public:
    int minLights(vector<int>& nums) {
        int n=nums.size();
        vector<int> arr(n+1,0);
        int l=0;
        int r=0;
        int c=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>0)
            {
                l=max(0,i-nums[i]);
                r=min(n-1,i+nums[i]);
                arr[l]++;
                arr[r+1]--;
            }
        }
        for(int i=1;i<nums.size();i++)
        {
            arr[i]+=arr[i-1];
        }
        for(int i=0;i<nums.size();i++)
        {
            if(arr[i]==0)
            {
                c++;
                i+=2;
            }
        }
        return c;
    }
};