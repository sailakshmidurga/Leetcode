class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int sumA = 0,sumB = 0;
        for(int num:aliceSizes)
        {
            sumA += num;
        }
        for(int num:bobSizes)
        {
            sumB += num;
        }
        int diff = (sumB - sumA)/2;
        set<int>s;
        for(int num:bobSizes)
        {
            s.insert(num);
        }
        for(int x : aliceSizes)
        {
            int y = x + diff;
            if(s.find(y) != s.end())
            {
                return {x,y};
            }
        }
        return {-1,-1};
    }
};