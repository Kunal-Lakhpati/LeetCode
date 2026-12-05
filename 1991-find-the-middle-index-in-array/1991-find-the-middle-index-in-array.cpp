class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int s1=0;
        int s2=0;
        int m=0;
        for(int i=0;i<nums.size();i++)
        {
            s1=0;
            s2=0;
            for(int j=0;j<m;j++)
            {
                s1+=nums[j];
            }
            for(int k=m+1;k<nums.size();k++)
            {
                s2+=nums[k];
            }
            if(s1==s2)
            {
                return m;
            }
            m++;
        }
        return -1;
    }
};