class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        vector<int> arr;
        map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }
        for(int i=0;i<mp.size();i++)
        {
            if(mp[i]%2!=0)
            {
                arr.push_back(i);
            }
        }
        return arr;
    }
};