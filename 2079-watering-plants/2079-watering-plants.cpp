class Solution {
public:
    int wateringPlants(vector<int>& nums, int capacity) {
        int i=0;
        int c=capacity;
        int s=0;
        while(i<nums.size())
        {
            if(c>=nums[i])
            {
                c-=nums[i];
                s++;
            }
            else
            {
                s+=2*i;
                c=capacity;
                c-=nums[i];
                s++;
            }
            i++;
        }
        return s;
    }
};