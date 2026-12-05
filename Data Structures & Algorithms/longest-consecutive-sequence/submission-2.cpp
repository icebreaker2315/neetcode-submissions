class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        unordered_set<int> hash_set;
        vector<int> start_point;

        // insert every element of the array in the hash set(unordered set)
        for (int i = 0; i < nums.size(); i++) {
            hash_set.insert(nums[i]);
        }

        // iterate through the array and identify the starting point of the subSequences and then
        // put them in new array
        for (int i = 0; i < nums.size(); i++) {
            int curr = nums[i];
            // if curr-1 exist then curr is not a starting point
            if (hash_set.find(curr - 1) == hash_set.end()) {
                start_point.push_back(curr);
            }
        }

        int global_max = 1;
        int local_max = 1;
        for (auto it : start_point) {
            int temp = it;

            while (hash_set.find(temp + 1) != hash_set.end()) {
                temp++;
                local_max++;
            }

            if (local_max > global_max) {
                global_max = local_max;
            }

            local_max = 1;
        }

        return global_max;
    }
};
