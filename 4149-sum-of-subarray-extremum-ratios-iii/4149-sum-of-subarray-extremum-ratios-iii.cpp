class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans=0;
        long long c=0;
        for(int i=0;i<nums.size();i++)
        {
            if(i>0 && nums[i]==nums[i-1])
            {
                c++;
            }
            else
            {
                c=1;
            }
            ans+=c;
        }
        return ans;
    }
};
        // int avg=0;
        // for(int i=0;i<nums.size();i++)
        // {
        // int mini=INT_MAX;
        // int maxo=INT_MIN;
        //     for(int j=i;j<nums.size();j++)
        //     {
        //         if(nums[j]>maxo)
        //         {
        //             maxo=nums[j];
        //         }
        //         if(nums[j]<mini)
        //         {
        //             mini=nums[j];
        //         }
        //         avg+=mini/maxo;
        //     }
        // }
        // return avg;