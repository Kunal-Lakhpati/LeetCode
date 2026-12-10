class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        vector<int> arr;
        int l=k;
        int h=k;
        int mino=nums[k];
        int size=0;
        int ans=mino;
        while(l>0||h<nums.size()-1)
        {
            if(l==0)
            {
                h++;
                mino=min(mino,nums[h]);
            }
            else if(h==nums.size()-1)
            {
                l--;
                mino=min(mino,nums[l]);
            }
            else if(nums[l-1]>nums[h+1])
            {
                l--;
                mino=min(mino,nums[l]);
            }
            else
            {
                h++;
                mino=min(mino,nums[h]);
            }
            size=h-l+1;
            ans=max(ans,mino*size);
        }
        return ans;
    }
};