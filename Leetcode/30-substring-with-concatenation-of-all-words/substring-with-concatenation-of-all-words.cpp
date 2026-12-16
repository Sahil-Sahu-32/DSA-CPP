class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        if (words.empty()) return {};
       int n = words[0].size();
       int k = n*words.size();
       int m = s.size();
       vector<int> result;
       
       unordered_map<string, int> mp;
        for (string w : words) {
            mp[w]++;
        }

        for (int low = 0; low <= m - k; low++) {

            unordered_map<string, int> temp;

            for (int i = low; i < low + k; i += n) {

                string sub = s.substr(i, n);
                temp[sub]++;
            }

            if (temp == mp) 
            {
                result.push_back(low);
            }
        }
       
    return result;
    }
};