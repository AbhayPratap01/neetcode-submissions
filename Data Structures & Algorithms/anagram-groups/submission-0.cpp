class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string,vector<string>> freq;
        for(int i=0; i<n; i++){
            string temp = strs[i];
            sort(temp.begin(),temp.end());
            freq[temp].push_back(strs[i]);
        }
        vector<vector<string>> res;
        for(auto &it : freq){
            res.push_back(it.second);
        }
        return res;
    }
};
