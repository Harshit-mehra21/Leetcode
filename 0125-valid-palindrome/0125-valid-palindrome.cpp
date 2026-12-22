// class Solution {
// public:
//     bool isAlphaNum(char ch){
//          if((ch>='0'&& ch<='9') || (tolower(ch)>='a' && tolower(ch)<='z')){
//             return true;
//          }
//          return false;
//     }
//     bool isPalindrome(string s) {
//         int st=0;
//         int end=s.length()-1;
//         while(st<=end){
//            if(!isAlphaNum(s[st])){
//             st++;
//             continue;
//            }
//            if(!isAlphaNum(s[end])){
//             end--;
//             continue;
//            }
//            if(tolower(s[st])!=tolower(s[end])){
//             return false;
//            }
//            st++;
//            end--;
//         }
//         return true;
//     }
// };

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;
        while (left < right) {
            while (left < right && !isalnum(s[left])) left++;
            while (left < right && !isalnum(s[right])) right--;
            if (tolower(s[left]) != tolower(s[right])) return false;
            left++;
            right--;
        }
        return true;
    }
};
