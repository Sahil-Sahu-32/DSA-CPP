class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int k = 10;
        int n = s.size();
        unordered_map<string, int>num;
        vector<string>result;
        int low = 0, high=k-1;
        for(high;high<n; high++){
            if(high == n){
                return result;
            }
            string str = s.substr(low,10);
            num[str]++;
            if(num[str]==2)
            result.push_back(str);
            low++;
        }
        return result;
    }
};