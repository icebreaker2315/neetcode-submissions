class Solution {
public:

    string encode(vector<string>& strs) {
        string master; //we are going to store all the strings inside this master string

        for(auto it : strs){
            master += to_string(it.size());
            master += '#';
            master += it;
        }

        return master;
    }

    vector<string> decode(string s) {
        //we have to look for the number and the delimiter too fam
        vector<string> decoder_arr;
        string temp_str;
        int len_string;
        int end_idx;

        for (int i = 0; i<s.size(); i++) {
            if(s[i] != '#') {
                temp_str += s[i];
            } else {
                //we have to convert the whole temp_str to len_string;
                len_string = stoi(temp_str);
                decoder_arr.push_back(s.substr(i+1 , len_string));
                end_idx = len_string + i;
                i = end_idx;
                temp_str = "";
            }
        }
        return decoder_arr;
    }
};
