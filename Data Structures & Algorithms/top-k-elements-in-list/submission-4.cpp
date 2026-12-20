class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size() + 1;

        map<int,int> mp;
        vector<vector<int>> v(n);

        for(auto i : nums){
            mp[i]++;
        }

        for(auto [key,val] : mp){
            v[val].push_back(key);
        }
        vector<int> ans;

        for(auto i = v.size()-1;i >=0 ; i--){
            if(k==0){
                    return ans;
            }
            for(auto j : v[i]){
                if(k==0){
                    return ans;
                }
                ans.push_back(j);
                k--;
            }
            
        }
        
                    return ans;
                

    }
};
