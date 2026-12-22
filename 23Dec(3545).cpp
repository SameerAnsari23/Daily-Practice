class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>mp;

        for (auto& it: s) {
            mp[it]++;
        }

        vector<int>res;
        for (auto& it: mp) {
            res.push_back(it.second);
        }
        sort(res.rbegin(), res.rend());
        int n = res.size(), count = 0;

        for (int i = k; i < n; i++) {
            count += res[i];
        }

        return count;
    }
};
