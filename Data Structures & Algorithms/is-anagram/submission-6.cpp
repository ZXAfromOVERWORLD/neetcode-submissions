class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> s1(26,0);

        for(auto i : s){
            s1[i-'a']++;
        }

        for(auto i : t){
            s1[i-'a']--;
        }


        for(auto i : s1){
            if(i != 0){
                return false;
            }
        }
        return true;
    }

};
