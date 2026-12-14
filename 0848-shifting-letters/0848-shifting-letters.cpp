class Solution {
public:
    string shiftingLetters(string s, vector<int>& nums) {
        string arr;
        int sum=0;
        long long count=0;
        for(int i=nums.size()-1;i>=0;i--)
        {
            count+=nums[i];
            nums[i]=count%26;
        }
        for(int i=0;i<s.size();i++)
        {
            arr.push_back((s[i]-'a'+nums[i])%26+'a');
        }
        return arr;
    }
};