class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> st;
        for(int i = 0; i < nums.size(); i++) st.insert(nums[i]);
        int ans = st.size();
        nums.clear();
        for(auto x: st) nums.push_back(x);
        return ans;
    }
};
