class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mp;
        vector<int> v;
        int sum=0;
        int mini=0;
        for(int i=0;i<s.size();i++)
        {
            mp[s[i]]++;
        }
        // for(int i=0;i<mp.size();i++)
        // {
        //     // if(k>mp[i])
        //     // {
        //     //     sum+=0;
        //     // }
        //     sum+=mp.size()-k;
        // }
        for(int i=0;i<26;i++)
        {
            if(mp['a'+i]>0)
            {
                v.push_back(mp['a'+i]);
            }
        }
        sort(v.begin(),v.end());
        int j=0;
        while(v.size()-j>k)
        {
            sum+=v[j];
            j++;
        }
        return sum;
    }
};