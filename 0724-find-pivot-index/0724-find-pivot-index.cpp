class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int p=0;
        int sum1=0;
        int sum2=0;
        for(int k=0;k<nums.size();k++)
        {
            sum1=0;
            sum2=0;
            for(int i=0;i<p;i++)
            {
                sum1+=nums[i];
            }
            for(int j=p+1;j<nums.size();j++)
            {
                sum2+=nums[j];
            }
            if(sum1==sum2)
            {
                return p;
            }
            p++;
        }
        return -1;
    }
};