class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        ios_base::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);

        unordered_map<string, int> mp;
        for (auto& s : arr) {
            mp[s]++;
        }

        for (auto& s : arr) {
            k -= (mp[s] == 1);
            if (k == 0) {
                return s;
            }
        }

        return "";
    }
};