class Solution {
public:
    bool fun(vector<int> &have,vector<int> &need){
        for(int i = 0; i<256; i++){
            if(have[i]<need[i])
            return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        int m = s.size();
        int n = t.size();
        vector<int>have(256,0);
        vector<int>need(256,0);
        int low =0, high=0;
        if(m<n || n == 0)
        return "";
        for(int i =0; i<n; i++){
            need[(unsigned char)t[i]]++;
        }
        int res = INT_MAX;
        int start = -1;
        for(high;high<m; high++){
            have[(unsigned char)s[high]]++;
            while(fun(have,need)){
                int len = high-low+1;
                if(res>len){
                    res = len;
                    start = low;
                }
                have[(unsigned char)s[low]]--;
                low++;
            }
        }
        if(res == INT_MAX)
            return "";

        return s.substr(start, res);
    }
};