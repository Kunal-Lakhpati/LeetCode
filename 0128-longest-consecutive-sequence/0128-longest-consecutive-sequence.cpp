class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int count=0;
        unordered_map<int,int> mp;
        int maxo=0;
        for(auto x:nums)
        {
            mp[x]++;
        }
        for(auto x:mp)
        {
            if(mp.find(x.first-1)==mp.end())
            {
                count=1;
                int n=x.first;
                while(mp.find(n+1)!=mp.end())
                {
                    count++;
                    n++;
                }
            }
            maxo=max(maxo,count);
        }
        return maxo;
    }
};
            // if(x.second==0)
            // {
            //     count=0;
            // }
            // if(x.second==1 || x.second>1)
            // {
            //     count++;
            // }
            // maxo=max(count,maxo);