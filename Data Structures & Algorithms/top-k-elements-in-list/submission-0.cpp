class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // first call the hash_map
        unordered_map<int, int> hash_map;
        vector<pair<int, int>> v;
        vector<int> ans;

        // TC = O(n)
        for (auto it : nums) {
            hash_map[it]++;
        }

        // TC = O(n)
        for (auto it : hash_map) {
            v.push_back({it.second, it.first});
        }

        // TC = O(m)
        // it's O(m) because array may contain 5 elements but we aren't counting the duplicate ones
        // so it will be most of the case smaller than n (m<n)
        make_heap(v.begin(), v.end());

        while(k!=0) {
            ans.push_back(v.front().second);
            pop_heap(v.begin(), v.end());
            v.pop_back();
            k--;
        }
        return ans;
    }
};
