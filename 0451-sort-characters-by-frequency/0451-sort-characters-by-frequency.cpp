class Solution {
public:
    string frequencySort(string s) {

        unordered_map<char, int> mp;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        vector<char> v;

        for(auto it : mp) {
            v.push_back(it.first);
        }

        sort(v.begin(), v.end(), [&](char a, char b) {
            return mp[a] > mp[b];
        });

        string ans = "";

        for(int i = 0; i < v.size(); i++) {
            for(int j = 0; j < mp[v[i]]; j++) {
                ans += v[i];
            }
        }

        return ans;
    }
};