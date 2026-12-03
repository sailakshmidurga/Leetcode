class Solution {
public:
    int findLHS(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mp;
        int length = 0;
        int ans = 0;
        for(int num : nums)
        {
            mp[num]++;
        }
        for(int i = 0;i<n;i++)
        {
            if(mp.find(nums[i]+1) != mp.end())
            {
                length = mp[nums[i]] + mp[nums[i] + 1];
                ans = max(length,ans);
            }
        }
        return ans;
    }
};