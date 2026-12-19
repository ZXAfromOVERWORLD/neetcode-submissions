class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<string>> mp;

        for(auto i : strs){
            vector<int> v(26,0);
            for(auto j : i){
                v[j-'a']++;
            }
            mp[v].push_back(i);
        }

        vector<vector<string>> ans;

        for(auto [key , val] : mp){
            ans.push_back(mp[key]);
        }

        return ans;

    }
};
