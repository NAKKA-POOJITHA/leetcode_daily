#include<string>
class Solution {
public:
    bool isPalindrome(int x) {
        string p=to_string(x);
        string y(p.rbegin(), p.rend());
        return p==y;
    }
};