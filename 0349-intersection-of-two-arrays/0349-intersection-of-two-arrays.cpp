class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>st1(begin(nums1),end(nums1));
        unordered_set<int>st2;
        for(int &x:nums2)
        {
            if(st1.find(x)!=st1.end())
            {
                st2.insert(x);
            }
        }
        vector<int>result(begin(st2),end(st2));
        return result;
    }
};