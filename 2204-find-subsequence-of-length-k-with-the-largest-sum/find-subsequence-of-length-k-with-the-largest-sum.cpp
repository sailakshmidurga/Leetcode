class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minHeap;
        for(int i = 0;i<nums.size();i++)
        {
            minHeap.push({nums[i],i});
            if(minHeap.size() > k)
            {
                minHeap.pop();
            }
        }
        vector<pair<int,int>>kTop;
        while(!minHeap.empty())
        {
            auto [val,idx]  = minHeap.top();
            minHeap.pop();
            kTop.push_back({idx,val});
        }
        sort(kTop.begin(),kTop.end());
        vector<int>res;
        for(auto [idx,val] : kTop)
        {
            res.push_back(val);
        }
        return res;
    }
};