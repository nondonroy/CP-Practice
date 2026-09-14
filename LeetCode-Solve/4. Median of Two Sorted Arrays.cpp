class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> v;
        for(int i = 0; i < nums1.size(); i++) v.push_back(nums1[i]);
        for(int i = 0; i < nums2.size(); i++) v.push_back(nums2[i]);

        sort(v.begin(), v.end());
        int m = v.size();
        double ans;
        if(m & 1) ans = v[m/2];
        else ans = (v[m/2] + v[m/2 - 1]) / 2.0;

        return ans;
    }
};
