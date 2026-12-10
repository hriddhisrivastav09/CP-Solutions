using ll = int;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int n = nums.size();

        unordered_map<ll, ll> mp;

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for (auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        vector<int> ans(n);

        for (auto &[val, idx] : mp) {
            ans[idx] = val;
        }

        return ans;
    }
};