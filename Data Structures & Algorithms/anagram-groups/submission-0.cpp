class Solution {
   public:
    vector<int> str_to_array(string str) {
        vector<int> temp(26, 0);
        for (int i = 0; i < str.size(); i++) {
            int x = str[i] - 'a';
            temp[x]++;
        }
        return temp;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // step 1 convert the whole string vector to the 26 word array vector
        vector<vector<int>> im;  // im stands for intermediate

        for (int i = 0; i < strs.size(); i++) {
            im.push_back(str_to_array(strs[i]));
        }

        // step 2 make a hash map(unordered map who takes vector<int> as the key value and some int
        // is stored corresponding)

        map<vector<int>, vector<int>> hash_map;
        for (int i = 0; i < im.size(); i++) {
            hash_map[im[i]].push_back(i);
        }

        //step 3 iterate throught the whole thing and and just add all those things into a vec vec and return that result
        vector<vector<string>> ans;
        for(auto it : hash_map) {
            vector<string> group;
            vector<int> temp = it.second;
            for(int i = 0; i<temp.size(); i++){
                group.push_back(strs[temp[i]]);
            }
            ans.push_back(group);
        }

        return ans;
    }
};