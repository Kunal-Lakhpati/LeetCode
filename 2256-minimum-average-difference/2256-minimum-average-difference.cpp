class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for(int i=0;i<nums.size();i++) 
        {
            sum+=nums[i];
        }
        long long lSum=0;
        long long mini=LLONG_MAX;
        int ans=0;
        for(int i=0;i<nums.size();i++) 
        {
            lSum+=nums[i];
            long long lAvg=lSum/(i+1);
            long long rAvg=0;
            if(i != nums.size() - 1) 
            {
                rAvg=(sum-lSum)/(nums.size()-i-1);
            }
            long long diff=abs(lAvg-rAvg);
            if(diff<mini) {
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};