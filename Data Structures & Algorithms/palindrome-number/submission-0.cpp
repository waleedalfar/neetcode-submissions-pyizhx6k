class Solution {
public:
    bool isPalindrome(int x) {
        string xstr = to_string(x);
        int l = 0, r = xstr.size() - 1;
        
        while (l < r) {
            if (xstr[l] != xstr[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};