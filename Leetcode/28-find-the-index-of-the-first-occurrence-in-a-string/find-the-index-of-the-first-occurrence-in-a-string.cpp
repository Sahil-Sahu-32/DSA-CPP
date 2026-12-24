class Solution {
public:
    int strStr(string haystack, string needle) {
        int low = 0;
        int n = needle.size();
        int high = n-1;
        if(n == 0){
            return 0;
        }
        if(n > haystack.size()) return -1;

        for(int i = 0; i<=haystack.size() - n; i++){
           string temp = haystack.substr(i, n);
           if(temp == needle){
            return i;
           }
          
        }
        return -1;
    }
};