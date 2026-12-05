class Solution {
public:
    int maxScore(string s) {
        vector<int> nums;
        int ans=0;
        int z=0;
        int o=0;
        for(int i=0;i<s.size();i++)
        {
            nums.push_back(s[i]);
        }
        for(int i=0;i<nums.size()-1;i++)
        {
            z=0;
            o=0;
            for(int j=0;j<=i;j++)
            {
                if(nums[j]==48)
                {
                    z++;
                }
            }
            for(int j=i+1;j<nums.size();j++)
            {
                if(nums[j]==49)
                {
                    o++;
                }
            }
            ans=max(ans,z+o);
        }
        return ans;
    }
};